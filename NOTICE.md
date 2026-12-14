# Source and notices

## Engine and QVM tools

The engine subtree is based on [pedrxd/MinModUrT](https://github.com/pedrxd/MinModUrT) at commit 29677582737108f37877816bbbb182a9997da26c, a fork of [FrozenSand/ioq3-for-UrbanTerror-4](https://github.com/FrozenSand/ioq3-for-UrbanTerror-4). See engine/COPYING.txt and the notices in its source files for GPL and component terms. The engine.gitignore was adjusted so the tracked upstream compiler files are included when this tree is added to a new repository.

The build uses MinMod's QVM compiler tools, including LCC by Christopher W. Fraser and David R. Hanson. LCC is available free of charge. Its notice and distribution terms are included at engine/code/tools/lcc/COPYRIGHT. Report URTServerPlus build issues to the URTServerPlus project rather than to the LCC authors.

## Urban Terror server gameplay

The gameplay snapshot contains generated instructions and initialized data derived from the Urban Terror 4.3.4 server gameplay module and the URTServerPlus modifications. The maintainer reports that FrozenSand gave permission to distribute both the modified server PK3 and server code reconstructed from the existing server files, including the AI-assisted reconstruction. This permission is separate from the GPL license for the engine. Keep the original permission discussion with the maintainer's release records.

The preview does not bundle the Urban Terror game distribution, maps, or client QVM edits. Run it with a separately installed copy of Urban Terror.
