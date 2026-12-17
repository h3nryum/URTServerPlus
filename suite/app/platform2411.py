"""Platform-specific engine and client names."""
import os
ENGINE='URTServerPlus.exe' if os.name=='nt' else 'URTServerPlus'
def stock(game):
    names=['Quake3-UrT-Ded.exe'] if os.name=='nt' else ['Quake3-UrT-Ded.x86_64','Quake3-UrT-Ded','ioUrTded.x86_64','ioUrTded','Quake3-UrT-Ded.i386']
    return next((game/x for x in names if (game/x).is_file()),game/names[0])

def default_game():
    """Use a user override or a conventional folder before Overview has saved a choice."""
    from pathlib import Path
    return os.getenv('URT_GAME_DIR') or str(Path.home()/'UrbanTerror43')
