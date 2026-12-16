## Pass 224 - the CRT name list is measured off the library, not written from memory

**Group taken:** Phase 3, the named cause pass 221 left behind (the two `101c49a0` / `101c49b0` rows that die in the
link). **Rule shipped:** `tools/nativeize.py` via `build/patch_crtname224.py`, switch `PNX_CRTNAME224` (default on).
Board: **98.5% native, 2.9% judged gold on the 32-bit judge (631 gold of 2,269 judged), pass rate 27.8%**, 621
control-trusted, **398 of the 631 gold rows re-proved against the bytes on disk**; x64 0 errors, x86 0 errors,
pointer-width 0; groups in notes/WALL.md 4.

### The defect was a list someone wrote from memory

The station already namespaces a unit whose free function name would collide with a runtime declaration - `CRT_NAMES`
plus `CRT_PREFIX` behind `_is_crt_name()` - and the comment at that site even says why (`strcspn`, `fgets`). But that
list carries `abs/malloc/printf/str*/mem*/wcs*` and **never the ctype / wchar / locale / multibyte family**, so
`wctomb` reached the tree and cost two gold rows, and nobody noticed because the collision only appears when the
32-bit prover happens to pull `libucrt.lib(wctomb.obj)` into the same image.

So the list is no longer a memory. `build/crtname224.py` asks the library the prover links:

```
dumpbin /linkermember:1 C:\Program Files (x86)\Windows Kits\10\Lib\10.0.26100.0\ucrt\x86\libucrt.lib
  -> 2,382 defined symbols parsed
intersect with the names the registry has given installed units
  -> 20 collisions, one row each:
     isalnum 10314841  isalpha 1031471e  isdigit 1031479c  islower 1031474c  isprint 1031486f
     isspace 103147f1  iswctype 1031a160  iswprint 10312c1b  iswspace 10312bee  mbstowcs 103136b7
     mbtowc 10324215   raise 103185ec    rand 103149e0      setlocale 103178f0  signal 10318408
     srand 103149d3    terminate 1032181c tolower 103145e4  toupper 10313bb4   wctomb 10323bf7
```

The patch script READS that list out of `build/crtname224.json` and writes it into the station, so the rule and its
evidence cannot drift apart, and it refuses to run at all if the evidence file is missing or implausibly small
('the rule must not be written from memory').

### Arms (build/control_crtname224.py), OFF = `git show HEAD:tools/nativeize.py` as a second module

```
4 predicate    : 20/20 measured names True; ordinary names wrongly True: []   and the OLD list (strcspn) still works with the switch off
1 population   : 18 of 20 affected rows change their function name under the rule
2 attributable : 0 of 18 renamed rows not explained by the rule (OFF name is the CRT name, ON name is not)
3 shape        : 0 renamed rows whose body or header differs beyond the name
5 can-fail     : 60 rows outside the family rendered, 0 moved
6 no-drift     : 0 renamed rows are judged gold; product files moved: '' (this pass releases nothing)
7 compile      : 14 ok both widths, 0 failed
VERDICT: PASS
```

**Two of the twenty do not rename because they do not render at all** - `10313bb4` (toupper) and `103145e4`
(tolower) are station-refused on the machine-register lane (`callee parameter arg_0x5 has no pushed word behind
it`, the frame-word lane). That is printed, not smoothed over.

**An arm that blamed the rule for my own string handling.** The first shape arm replaced only the OFF name in the OFF
text and only the ON name in the ON text, so callee names that *embed* the same word -
`free_wctomb_lk_10323c50`, `free_mbstowcs_lk_10313714`, `free_setlocale_get_all_10317c51` - stayed unnormalised on
one side and the arm reported four body changes that did not exist. `build/shapediff224.py` printed the actual lines
and `canon(text, *names)` now normalises **every** name that may legitimately differ. Same failure shape as pass 148's
window-vs-line and pass 221's presence-vs-diff: inspect only what the rule changed, and prove the arm can fire.

### The deliberate half-release, and what it is waiting on

This pass ships the **render** rule and releases **nothing**. A rename is identity here - callers `#include
"<name>_<entry>.h"` and call `<name>` - and the release closure does not yet reach a fixed point on header/name
changes (pass 205's reopen condition; pass 203 had to withhold a rename for exactly this reason). So the family stops
growing today, `101c49a0` / `101c49b0` stay in notes/BLOCKED.csv with the named fix, and harvesting the 20 rows is a
release problem, not a rule problem. `6 no-drift` asserts `product files moved: ''` so that claim is checked, not
asserted.

### Next, in order

1. **The release closure must reach a fixed point on header changes** (pass 205's condition, now blocking two
   families at once: the 20 CRT renames and `PNX_UNDERCALL205`). Then re-render the 20, re-judge `101c49a0` /
   `101c49b0`, and clear those BLOCKED rows.
2. The composition group from pass 222: `10043e40` / `1005e300` fail `callee-saved register` and `1011d970` fails
   `fault` once their callee is a stub - find which callee-saved register the stub path leaves unrestored, then flip
   `PNX_STUB_SEAM222=1`.
3. Keep the stale drain finishing the gold half (398 of 631 re-proved so far), then put it back on `pool195.json`.
4. Phase 4: the next fully-typable class; the object-carrier VARIABLE rule still waits on the single site that owns
   local declarations (pass 218).
5. Phase 2: `0x10152ef0` (1,129 waiting raw sites).
