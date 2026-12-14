"""Reference polling adapter for live CVAR synchronization; not installed in QVM."""
class AliasPoll:
    def __init__(self,state):
        self.state=state
        self.previous=dict(state.values)
    def poll(self,snapshot):
        # A polling snapshot cannot recover order if both sides changed.
        changes={k:v for k,v in snapshot.items() if self.previous.get(k)!=v}
        for rule in self.state.registry.manifest['aliases']:
            c,a=rule['canonical'],rule['alias']
            if c in changes and a in changes:
                if int(changes[c]==rule['value'])!=changes[a]:
                    raise ValueError('Conflicting simultaneous alias changes: '+c)
                del changes[a]
        old_values=self.state.values.copy();old_saved=self.state.saved.copy()
        writes={}
        try:
            for k,v in changes.items():writes.update(self.state.apply(k,v))
        except Exception:
            self.state.values=old_values;self.state.saved=old_saved;raise
        self.previous.update(writes)
        return {k:v for k,v in writes.items() if snapshot.get(k)!=v}
