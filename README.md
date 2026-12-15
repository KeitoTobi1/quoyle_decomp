# quoyle_decomp

Decompilation of `Quoyle.exe` (x86 32-bit Windows PE, Hot Soup Processor 2.x runtime) into modular C++.

## Target Binary Info
- **Format**: Portable Executable (PE), `x86:LE:32:default`
- **Image Base**: `0x00400000`
- **Non-CRT Code Range**: `0x00401000` – `0x00412740` (308 analyzed functions)
- **Runtime**: Hot Soup Processor (HSP) 2.x (`onion software 2004`)

## Directory Structure
- `include/`
  - `ghidra_compat.h` — 32-bit x86 / Ghidra type & intrinsic compatibility layer
  - `quoyle_globals.h` — Global variables and static buffers (`DAT_*`, `PTR_*`)
  - `quoyle_callbacks.h` — Unanalyzed function-pointer callback targets (`LAB_*`)
  - `quoyle_funcs.h` — Forward declarations for all 308 decompiled functions
- `src/`
  - `hsp_wnd_ui.cpp` (`0x00401030`–`0x00401fd0`) — Window & UI controls (`BMSCR`, `button`, `static`, `edit`, `combobox`, `listbox`)
  - `hsp_gfx.cpp` (`0x00401fe0`–`0x004037f0`) — GDI graphics, `DIBSection`, `.bmp`/`.mag` loader
  - `hsp_dpm_file.cpp` (`0x004038d0`–`0x004040a0`) — `DPMX` archive reader & file I/O
  - `hsp_sys_cmd.cpp` (`0x004040c0`–`0x004076f0`) — System info, display mode switching, main command dispatcher
  - `hsp_ext_dlg.cpp` (`0x00407710`–`0x00407ef0`) — External DLL plugin loader & common dialogs
  - `hsp_var_expr.cpp` (`0x00407f20`–`0x0040a910`) — Variable management & expression evaluator
  - `hsp_vm.cpp` (`0x0040a920`–`0x0040f1d0`) — HSP2 virtual machine & built-in commands
  - `hsp_mag.cpp` (`0x0040f1e0`) — MAG image format decoder
  - `hsp_winmain.cpp` (`0x0040f740`–`0x00411370`) — `WinMain`, window registration (`oniwndp`), message loop, `WndProc`
  - `hsp_mci.cpp` (`0x00411380`–`0x00411ae0`) — MCI audio/video & sound playback (`cd:`, `.avi`, `.mpg`, `.wav`)
  - `hsp_mem_util.cpp` (`0x00401000`, `0x00411b20`–`0x00412740`) — `ll_callfunc`, heap, string, and DLL call utilities
  - `quoyle_callbacks.cpp` — Stubs for 24 unanalyzed `&LAB_*` function-pointer targets (including `WndProc` at `0x00410230`)
  - `quoyle_globals.cpp` — Global variable definitions
- `scripts/build_objs.ps1` — Builds 32-bit COFF `.o` files into `build/base/`
- `objdiff.json` — [objdiff](https://github.com/encounter/objdiff) project configuration

## Building & objdiff Workflow

Build all 32-bit COFF object files into `build/base/` with Ninja:
```powershell
ninja
```

Or via PowerShell:
```powershell
powershell -ExecutionPolicy Bypass -File scripts/build_objs.ps1
```

Place split target COFF `.o` files from `Quoyle.exe` under `build/target/<unit>.o` and open the repository root in `objdiff`.
