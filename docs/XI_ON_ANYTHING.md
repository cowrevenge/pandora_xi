# xi-on-anything — read it before designing anything in steps 2-5

Local: `D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\vendor\xi-on-anything` (1,995 files;
723 `.c`, 837 `.h`). Vendored by the disassembly; read only here.

It is not merely a naming source (VENDORS.md #6 says "PC client names", which undersells it). It is
**a working implementation of our goal**: it statically recompiles the same 32-bit `FFXiMain.dll` to
C and runs it natively on 64-bit hosts — Apple silicon, Steam Deck, x86_64 Linux — with *no Wine,
Rosetta or Proton*. Any design decision we are about to make in steps 2-5 has probably already been
made, tested and shipped there.

## The two things it settled for us today

**1. How a guest address becomes a host pointer on 64-bit.** `runtime/portable/gwin.c` reserves a
4 GB window (`#define WINDOW 0x100000000ull`, `rt_guest_base = plat_reserve(WINDOW + PAGE)`) and
holds two ranges back — `LOW_RESERVED 0x00100000` (null region) and `HIGH_RESERVED 0xFFF00000`
(the thunk range). So on x64 a guest address is an **offset into that window**; dereferencing one raw
faults, which is precisely the `why=fault, clean=0` we measured from our native units.
Corollary, and it is the rule in `src/native/include/xi_native.h`: base the address **once**, at the
boundary where a guest value enters native code (the shim's `this`, or an image global), and
after that `self->field` is ordinary C. Re-basing at every deref would just be `COW_IMG` in a
different hat.
Their `runtime/portable/geometry_guest.c` also shows the cheaper case: `#define rt_guest_base
((uint8_t*)0)` when the host lets the window sit at zero — worth revisiting when we link our own
x64 host, because it removes the translation entirely.

**2. Our vendor's runtime is a fork of it.** The disassembly's `runtime/portable/` — `plat.h`,
`gwin`, `gthread`, `thunk`, `pe`, `k32*`, `kobj`, `vfs`, `reg`, `ole`, `user32`, `dinput`, `dsound`,
`ws2`, `d3d8`, `gamecore*` — matches xi-on-anything's list in `docs/layout.md` one for one. Fixes we
need upstream belong in **that** project too, and a divergence between the two is a bug source, not a
feature. Logged as `NAME_FLAGS.md` row 10.

## What to reuse rather than build (steps 2-5)

| our step | go read first |
| :-- | :-- |
| 2 native C / x64 host | `host/host64.c` (the 64-bit game host), `tests/boot64.c`, `tools/build_posix.py`, `runtime/portable/pe` (their PE image loader) |
| 3 DAT loaders | `runtime/portable/vfs` — its own note says the vfs "also does the DAT overlays"; our `FIXUPS.csv` work list should be checked against how they load `.dat` on a 64-bit host |
| 4 platform / imports | `runtime/portable/thunk` (imports -> shims), `k32*`, `user32` + `input` + `dinput` + `dsound` on **SDL3**, `ws2` — this is our step 4 already written |
| 5 renderer | `gfx.h` + `gfx_d3d12.c` (a **D3D12 backend already exists**), `gfx_vulkan.cpp`, `gfx_metal.m` + `gfx_msl*.c`, `gfx_worker*` (render thread), `gfx_pass_plan.h`, `geometry_*` (SSE-order skinning kernels, opt-in and guarded) |

`geometry_*` is directly relevant to our float rule: skinning order fidelity (SSE vs x87) is a
problem they hit, and they solved it with **kernels plus guarded adapters, opt-in** — the same shape
as our "keep intermediates in double, narrow at stores, list the fcw-dependent ones".

## Also worth knowing

- `specs/` holds their written specifications (gamecore slots, D3D8 and gamecore surfaces) — a
  second opinion on surfaces we will have to specify for Streamline/DLSS.
- `discovery/verdicts.py` keeps **manual verdicts per build**; our per-field evidence table
  (`fields.csv`) is the same idea at finer grain — compare before inventing more machinery.
- `tools/newbuild.py` + `discover.py` and `.claude/skills/game-version-update` are their
  "support a new client version end to end" flow. If the disassembly ever needs to follow a build,
  that is the precedent.
- `third_party/` is SDL3 + mbedtls + stb, trimmed, each with a `manifest.json` — a pattern we should
  copy when we take Streamline/FSR/XeSS in step 5.
