"""Render the GitHub manual from the same chapters and settings as the offline guide."""
from pathlib import Path
import html,json,re,sys
root=Path(__file__).resolve().parents[1]
guide=root/'GUIDE.md'

def render():
    version=(root/'VERSION').read_text().strip()
    src=Path(__file__).with_name('guide-template.html').read_text(encoding='utf8').replace('@VERSION@',version)
    settings=json.loads((root/'suite/app/catalog.json').read_text(encoding='utf8'))
    src=src.replace("@COUNT@",str(len(settings)))
    preset=re.findall(r'^set\s+(\w+)\s+(\S+)',(root/'suite/plus03-r19.cfg').read_text(),re.M)
    commands=guide.read_text(encoding='utf8').split('<!-- commands -->')[1].split('<!-- end commands -->')[0].strip()
    chapters=['# URTServerPlus User Guide',f'**{version}** · [Project home](README.md) · [Build from source](BUILD.md)',
              'Open **Overview → Guide** in the Manager for the searchable offline edition, filters and checksums for your installation.',
              '[Setup](#welcome-to-urtserverplus) · [First match](#run-your-first-match) · [Lab](#performance-lab) · [Atlas](#read-the-map) · [Fix Run](#teach-a-correction) · [Replay](#replay-a-match) · [Commands](#command-reference) · [Troubleshooting](#resolve-common-problems) · [CVAR catalog](#cvar-catalog)']
    for title,body in re.findall(r'<h2>(.*?)</h2>(.*?)</article>',src,re.S):
        if '@FILES@' in body:continue
        if '@CATALOG@' in body:
            chapters.append('<!-- commands -->\n'+commands+'\n<!-- end commands -->')
            chapters.append(f'## CVAR catalog\n\n{len(settings)} entries. Use Find in your browser or filter by origin in **All CVARs**. Availability depends on the engine and gameplay module.')
            for name,v in sorted(settings.items(),key=lambda pair:pair[0].lower()):
                chapters.append(f"- `{name}` · {v.get('origin','')} — {html.escape(v['help'])}")
            continue
        for key,rows in [('FIRST',preset[:33]),('SECOND',preset[33:])]:
            body=body.replace('@'+key+'@','<pre>'+'\n'.join('set '+k+' '+v for k,v in rows)+'</pre>')
        body=re.sub(r'<div class="row [^"]*"><strong>(.*?)</strong><span>(.*?)</span></div>',r'\n\n- <strong>\1</strong> — \2\n',body,flags=re.S)
        body=re.sub(r'<div class="row ref"><code>(.*?)</code><div>(.*?)<em>(.*?)</em></div></div>',lambda m:'\n- `'+html.unescape(m[1]+' '+m[2])+'` '+m[3]+'\n',body)
        body=re.sub(r'<h3>(.*?)</h3>',r'\n\n### \1\n\n',body)
        body=re.sub(r'<p\b[^>]*>|</p>|</aside>',r'\n\n',body)
        body=body.replace('<aside>','\n\n> ').replace('<br>',' · ')
        body=re.sub(r'<pre>(.*?)</pre>',lambda m:'\n\n```text\n'+html.unescape(m[1]).strip()+'\n```\n\n',body,flags=re.S)
        body=re.sub(r'\n{3,}','\n\n',body)
        chapters.append('## '+title+'\n\n'+body.strip())
    result='\n\n'.join(chapters)+'\n'
    assert not re.search('@[A-Z]+@|</?(?:pre|div)\b',result)
    assert result.count('```')%2==0
    return result

if __name__=='__main__':
    result=render()
    if '--check' in sys.argv:
        if guide.read_text(encoding='utf8')!=result:raise SystemExit('Regenerate GUIDE.md with python automation/github_guide.py')
    else:guide.write_text(result,encoding='utf8')
