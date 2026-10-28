# AGENTS.md

Notes for anyone, human or AI agent, changing this code. `README.md` points to upstream's site and manual; this file
covers what this copy adds and how to build it.

## What this is

A copy of Angband 4.2.5, the C roguelike. The game code is unchanged; a Visual Studio 2022 project was added so it
builds on Windows from the IDE. Upstream's own documentation is the reference for everything else:

- `docs/` (Sphinx sources; also online at https://angband.readthedocs.io), especially `docs/hacking/compiling.rst`
  and `docs/hacking/how-it-works.rst`.
- `CONTRIBUTING.md` and `changes.txt`.

## What was added here

- `Angband.vcxproj` and `Angband.vcxproj.filters` at the root: an MSVC (v143 toolset) Windows project that compiles
  the core, the Borg (`src/borg/`) and the Windows front end (`src/main-win.c`). It defines `SOUND`,
  `ALLOW_BORG` and `USE_PRIVATE_PATHS`, and links upstream's prebuilt `src/win/lib/zlib.lib` and `libpng.lib`.
- `src/win/vs2022/Angband.sln`: the solution, with x86 and x64 configurations.
- `src/config.h`: the package and feature defines that `configure` would otherwise generate.
- `src/win/dll/libpng12.dll` and `zlib1.dll`: 32-bit runtime DLLs.
- `lib/xcopy_exclude.txt` and an expanded `.gitignore`.

## Commands

Windows, Visual Studio 2022 with the C++ workload:

```bat
msbuild src\win\vs2022\Angband.sln /p:Configuration=Release /p:Platform=x86
```

- Use the x86 (`Win32`) configurations. Only they copy the DLLs and the `lib/` data folder next to the executable,
  and the bundled DLLs are 32-bit.
- The x64 configurations exist but have no copy step.

Upstream's own build systems are untouched (see `docs/hacking/compiling.rst`):

```bash
mkdir build && cd build && cmake -DSUPPORT_SDL2_FRONTEND=ON .. && make   # CMake
./configure --with-no-install && make                                    # autotools; configure is included
make -C src tests                                                         # upstream's unit tests
./run-tests                                                               # upstream's scripted tests in tests/
```

## Making a change

- Changes to the game itself (rules, data in `lib/gamedata/`, front ends) belong upstream at
  https://github.com/angband/angband, not here.
- Changes here should be limited to the Windows project files, `src/config.h` and the bundled DLLs.
- When upstream adds or removes source files, add or remove them in `Angband.vcxproj` and its `.filters` file too.

There is no CI workflow in this repository.
