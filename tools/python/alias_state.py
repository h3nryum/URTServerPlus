"""Offline reference for bidirectional CVAR synchronization; not a QVM hook."""
class AliasState:
    def __init__(self, registry, initial, finite_stamina=None, finite_fall=100):
        self.registry = registry
        self.values = {}
        self.saved = {'g_stamina': finite_stamina, 'g_fallDamagePercent': finite_fall}
        for name, value in initial.items():
            self.apply(name, value)

    def apply(self, name, value):
        """Apply one ordered change atomically; return canonical writes."""
        name, value = self.registry.validate(name, value, allow_planned=True)
        writes = {name: value}
        saved = self.saved.copy()
        for rule in self.registry.manifest['aliases']:
            canonical, alias = rule['canonical'], rule['alias']
            active, enabled = rule['value'], rule['alias_value']
            if name == canonical:
                if value != active:
                    saved[canonical] = value
                writes[alias] = int(value == active)
            elif name == alias:
                if value == enabled:
                    writes[canonical] = active
                else:
                    restore = saved[canonical]
                    if restore is None:
                        raise ValueError('Finite stamina mode must be supplied before disabling alias')
                    writes[canonical] = restore
        for key, val in writes.items():
            self.registry.validate(key, val, allow_planned=True)
        self.saved = saved
        self.values.update(writes)
        return writes
