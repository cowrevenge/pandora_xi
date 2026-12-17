# Pass 225 — the release path reaches a fixed point, and the station was blind to its own writes

Group taken: **the release lane**, pass 205's named reopen condition ('make the release closure iterate to a fixed
point for header changes and prove it by a header-changing release that leaves the build at the single known error
with NO manual callers round'). I went there because two gold families and ~129 raw-call fault rows are all parked
behind it: the pass-224 CRT renames, and the already-written PNX_UNDERCALL205 rule.

## What was wrong, measured rather than assumed

The release (build/reship_184.py) has a caller closure, but it is a guess about who is affected. This time the
guess was fine and the **station** was the wall:

```
10088bd0: refused - callee 0x103149e0 reads/writes machine registers (n_in 2, n_outs 1):
          the registry declares register effects for it but no parameter list, so the declared positions
          cannot be named
```

`callee_params()` (and four sibling lookups) read a callee's declared parameter names from the header we generated
for it — through `_header_index()`, which walks `src/native` **once per process** and never looks again. A release
that renames a unit writes `fn_103149e0_103149e0.h` and points the registry at it, then, in the same process,
renders that callee's callers. Their lookup asks for a file name the cache has never seen, gets `None`, and the
caller dies with a sentence that blames the caller's evidence for a fact about my cache.

Proof it is the cache and nothing else (build/why225.py): seven real callers render **fine** with
`PNX_CRTNAME224=0` and **refuse** with it on, while the callee's registry record is otherwise byte-identical —
same `n_in`, same `n_outs`, same `arg_types`; only `name` and `header` moved.

## The rule (tools/nativeize.py, via build/patch_hdrindex225.py)

`invalidate_header_index()` for writers, and `_header_path_225(name)` used by all five lookups: on a name the index
has **never** held, rebuild it and look again; a name it knows whose file is gone still returns `None`, because a
genuine dangling include must stay visible. Bounded by `PNX_HEADER_HEAL_LIMIT` (64 rescans per write generation).
`PNX_HEADER_INDEX225=0` restores the old behaviour word for word. build/reship_184.py and build/install_127.py call
`invalidate_header_index()` after they replace a row.

Control build/control_hdrindex225.py, OFF = `git show HEAD:tools/nativeize.py` imported as a second module,
replaying the release against `build/snap225/native_post` (the tree the release actually left) with the caches
**warmed before those writes** — that ordering is the event; replaying it with the cache built afterwards made OFF
and ON agree on all 73 rows and the rule looked inert. Seven arms PASS:

- population: **49 gained**, 1 held with a named reason, **0 worse**, 23 unchanged
- attributable: 49/49 gained rows call one of the 18 renamed rows in their own vendor text
- shape: 0 of 60 unrelated rows move
- predicate: ON heals, OFF is blind; both still say NO to a name that never existed and to a cached file deleted
- can-fail: 0 of 40 census rows; no-drift: 0 of 40 installed gold renders, `product files moved: ""`
- compile: 25/25 gained rows ok at **x64 and x86**

## The release, and the one rename it had to give up — by rule

17 of the 20 CRT-colliding units are renamed. One was **withheld**: `gcCacheInit` (100e1470) still
`#include "rand_103149e0.h"` and the station **refuses to re-render it** ('guest plumbing left after rewrite:
vendor helper call (not modelled)'), so pass 203's rule — a rename is admissible only when every installed caller of
that row can still render — forced the release to render `rand` back. `toupper`/`tolower` keep their CRT names
because they do not render at all (the frame-word lane). All three are in notes/BLOCKED.csv with the reopen
condition, and build/block225.py **re-measures** each claim (the row still publishes the CRT name; the caller really
includes it; the station really refuses) rather than trusting this worklog.

My first withhold did **nothing at all**: rendering `0x103149e0` with `PNX_CRTNAME224=0` still produced
`fn_103149e0`, because the sticky naming rule (pass 206) re-used the registry's self-consistent record. A withhold
has to clear `PNX_NAMESTABLE206` too — and now prints the name it restored, because a restored property you did not
print is not a restored property.

## The fixed point, proven by the compiler

build/rel225.py makes the compiler the arbiter: round 1 releases, every later round compiles all 21,280 units and
re-renders exactly the rows the compiler named, and it will not report success on a round that did not compile.
`loop_decision()` is factored out and `--selftest` carries 8 synthetic known answers including the one that makes it
say NO.

- baseline **before** the release: `x64 21280 ok / 0 fail`, `x86 21280 ok / 0 fail`, pointer-width 0
- after the release + the withhold: **FIXED POINT** — `x64 21280 ok / 0 fail`, `x86 21280 ok / 0 fail`, ptrw 0

That is the reopen condition met with no manual callers round, so two held families are now unblocked: the rest of
the CRT renames (as their callers become renderable) and the already-written/controlled `PNX_UNDERCALL205` rule
(~129 raw-call fault rows whose targets are already native).

Choice recorded, per 'never ask and wait': I released **17 not 20** and withheld `rand` by rule rather than
hand-editing 100e1470's include or freezing an un-renderable caller into place — a hand-edited unit is not
reproducible from the station, and a frozen row is a much bigger claim than a withheld rename.

## Instruments that lied before I believed them (three, same shape as pass 148 / 221)

- build/oldnames225.py counted `len(args)` of `cow_bridge_indirect` instead of the pushed-word list, and its
  vendor-reference regex demanded a word boundary after the hex digits — which a trailing `u` destroys. It reported
  `rand` as having **one** caller when 37 name it, and a clean tree. The known answer (rand must have >1) now lives
  inside the script and it can print BLIND.
- The population arm replayed the release with the caches built **after** the writes (above).
- The compile arm blamed the release for `'fn_103136b7_103136b7.h' file not found`: a gained unit includes its
  callee's header, which lives in the scratch tree, not on clang's include path — so the arm must copy the includes
  it needs, which is house rule from pass 168.
- And the failure mode I keep re-meeting: a crash in my own driver (`open(path, indent=1)` — indent belongs to
  json.dump) after four minutes of builds. py_compile cannot see it; the smoke line can.

## Judge

The pass-224 board stood at 631 gold of 2,269 judged (623 control-trusted). **This pass is flat on that number:
631 gold / 2,269 judged / 623 trusted.** That is the honest result, and the reason is mechanical: the goal's number
moves with the drain, and the drain was stopped for the release and for four whole-tree builds. What the release did
buy is that the gold on the two rows it targeted is now a FRESH verdict instead of a stored claim - 101c49a0 and
101c49b0, the pair notes/BLOCKED.csv recorded as dying on `libucrt.lib(wctomb.obj) error LNK2005: _wctomb already
defined in wctomb_10323bf7.obj`, link and come back `gold / blocks=3/3 / clean=100` with current fingerprints. The
`error` bucket also fell from 125 to 123.

Two housekeeping facts the release window forced me to notice and fix, not hide:

- the drain was left running across part of the release, and four rows were booked against a tree that was
  mid-release (100013c0, 100014a0, 100016c0 fail/fault, 10001b50 nocompile `C2197`). Their bytes had not moved, so
  the stale queue would never have re-asked them - a bad verdict on unchanged bytes sticks forever. I re-asked them
  explicitly (build/pool225c.json, XREFRESH=1); 10001b50 is a real arity defect worth its row, not an artifact.
- Standing rule for the next release: **stop the drain before a release writes unit files**, not just before a probe.
  A judge batch that reads a tree half-renamed books verdicts that the fingerprint rule will then protect.

The ~120 rows this release rewrote (17 callees and their callers) all have moved fingerprints, so the standing stale
drain - restarted right after this push, gold first - is already their queue.
