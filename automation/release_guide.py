"""Generate the matching offline guide before packing each release."""
import re,json,hashlib,sys
from html import escape
from pathlib import Path
def generate(root):
    name='URTServerPlus-'+root.name+'-Guide.html'
    template=Path(__file__).with_name('guide-template.html').read_text(encoding='utf8')
    def row(k,t,n='',origin=''):
        return '<div class="row ref" data-origin="'+escape(origin)+'"><code>'+escape(k)+'</code><div>'+escape(t)+'<em>'+escape(n)+'</em></div></div>'
    data=json.loads((root/'app/catalog.json').read_text(encoding='utf8'))
    catalog=''.join(row(k,v['help'],v['confidence']+' · '+v['source'],v.get('origin','')) for k,v in sorted(data.items(),key=lambda x:x[0].lower()))
    cfg=[row(k,v) for k,v in re.findall(r'^set\s+(\w+)\s+(.+)$',(root/'plus03-r19.cfg').read_text(),re.M)]
    files=sorted(p for p in root.rglob('*') if p.is_file() and p.name!=name and '__pycache__' not in p.parts and p.suffix!='.pyc')
    listing=f'<p class="lead">{len(files)+1} files including this guide. SHA-256 fingerprints cover the other files in a fresh installation.</p>'+row(name,'Offline user manual')+''.join(row(p.relative_to(root.parent).as_posix(),str(p.stat().st_size)+' bytes',hashlib.sha256(p.read_bytes()).hexdigest()) for p in files)
    for k,v in dict(VERSION=root.name,COUNT=str(len(data)),FIRST=''.join(cfg[:33]),SECOND=''.join(cfg[33:]),CATALOG=catalog,FILES=listing).items():
        template=template.replace('@'+k+'@',v)
    assert re.findall('<article id="(.*?)">',template)==re.findall('<a href="#([^"]*)">',template)
    assert not re.search('@[A-Z]+@',template)
    (root/name).write_bytes(template.encode())
if __name__=='__main__':generate(Path(sys.argv[1]))
