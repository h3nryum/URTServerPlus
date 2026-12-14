"""Development registry API. No live server connection or QVM hooks."""
import json
from pathlib import Path

class SettingsRegistry:
    def __init__(self, path=None):
        self.manifest = json.loads(Path(path or Path(__file__).with_name('settings.json')).read_text())
        self.settings = {s['name'].lower(): s for s in self.manifest['settings']}
        if len(self.settings) != len(self.manifest['settings']):
            raise ValueError('Duplicate CVAR')

    def describe(self, name):
        """Return metadata using case-insensitive CVAR lookup."""
        return dict(self.settings[name.lower()])

    def validate(self, name, value, allow_planned=False):
        """Validate known bounds; refuse unimplemented settings by default."""
        s = self.describe(name)
        if s['status'] != 'baseline' and not allow_planned:
            raise ValueError('Setting is not released')
        if type(value) is not int:
            raise ValueError('Expected integer')
        for key, invalid in [('minimum', lambda n: value < n), ('maximum', lambda n: value > n)]:
            if s[key] is not None and invalid(s[key]):
                raise ValueError(f'{name}: outside {key}')
        return s['name'], value

    def export_cfg(self, values):
        """Generate stock-compatible config for released settings only."""
        return ''.join(f'set {name} "{value}"\n' for name, value in (self.validate(k,v) for k,v in values.items()))
