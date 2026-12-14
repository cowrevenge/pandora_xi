## Pass 166 - the machine-write guard was reading the lift's prose (+5 native)

**The class.** Eight live rows were refused by `writes machine <reg>`, the largest single-mechanism
class left after the typing pass. Five of them ship with this rule, and the cause was not the machine.

**The finding: the guard asks a text that contains the lift's essay about its own instructions.**
`build/machw_prose_166.py` ran the guard's own question twice - once on the body, once on the body with
comments blanked - and in the five winning rows the only surviving `g-><reg> =` is **English**:

```c
// The prompt says: "Leave in eax and edx exactly what the original leaves"; assign g->edx = <value> ...
The adapter will set g->edx? No, the instructions say: "assign g->edx = <value> in cow_fn before returning".
It sets g->ecx = ecx, g->edx = edx before calling? Or passes them as args?
```

Those lifts were produced by a generator and they *quote the instructions it was given*. The guard at
`:4911` (`if re.search(r'g->\w+\s*=[^=]', rest)`) and the list that names the refusal (`:4912`) both
asked `rest` with the comments still in it, so a unit that never writes `edx` was condemned for a
sentence about `edx`.

**And a second, nastier defect on the same two lines.** The rewrite it sits under is

```python
rest = re.sub(r'g->(' + _mach + r')\s*=(?!=)\s*([^;]+);', _w, rest)
```

`[^;]+` is greedy and unconstrained, so a prose assignment reaches **past the end of its own comment**
to the next `;` in the file, and `_w` replaces that whole span with `*out_edx = <prose and the code
behind it>;` - and registers `out_edx`, **inventing a through-parameter the shim will fill for a
register nobody writes**. A comment was allowed to change the unit's ABI.

**The rule.** This file already owns the scanner for exactly this mistake - `_strip_c_and_strings`,
whose own docstring says *"A vendor lift is covered in comments that quote the guest disassembly, and
this generator writes more of its own. Those may contain any parenthesis at all, so a balance test that
counts them refuses good units for reasons that are not defects"* - and it applies it deliberately for
the x87 names at `:4863` ("a lift that only MENTIONS cow_fsw in a comment must not gain three
parameters"). This pass asks the machine-write rule the same way, with two choices that matter:

- **comments only, not string literals** (`_comment_spans166` tracks `//` and `/* */` while stepping
  over `"…"` and `'…'`). Blanking strings too would make the guard flag a real write whose expression
  contains a string, turning units that ship today into refusals.
- **the rewrite skips a match that overlaps a comment at all**, so neither an invented `out_` nor a
  rewritten sentence can happen. `_blank_comments166` replaces comment characters with spaces and
  preserves the length, so the offsets still address the original text - the same trick
  `_strip_c_and_strings` uses, and the reason one scan can answer both questions.

Fail-closed by construction: anything skipped that really *was* a write is still seen by the guard on
the same blanked text, so the row keeps its refusal with its own sentence instead of shipping quietly
wrong.

**Seven arms, all pass** (`build/control_machprose166.py` -> `build/control_machprose166.json`); OFF
is this patch's own two hunks reversed in memory, imported as a second module.

- **population** 8, all named.
- **attributable** gained 5 - `10152b60`, `10152ca0`, `10152d20`, `103133e3`, `10327fa6`; free 0;
  held 3, and each held row is a **real** write the guard should still refuse: `100745e0` writes ecx,
  `10312cf2` writes `c1,c2,c3`, `103285e0` writes edx. Every OFF refusal names the guard, so the class
  is the class.
- **shape** is the ABI claim, checked per row: `103133e3` emits `*out_ebx` and `*out_esi` - the two
  writes that are real code - and **no `*out_edx`**, which is exactly the prose that used to become a
  parameter; `10152d20` emits no `*out_<reg>` at all, where its prose talked about `g->edx`. And
  `g->` survives nowhere outside comments in a shipped row.
- **predicate** asks the shipping helpers on synthetic text with a known answer (the control lesson
  this session keeps repeating): a prose line is found as a comment **and** its write disappears from
  the blanked text (`prose_hidden=True`); a plain-code write has no comment and **survives** blanking
  (`real_survives=True`) so the guard can still say YES when the machine really is written; a file with
  both keeps the real write and hides the prose; and all three blankings preserve length. pass=True.
- **can-fail** 40 sampled rows from other causes: 0 shipped clean OFF, 0 moved.
- **no-drift** 40 installed units: 0 text moved, 0 verdict-only differences.
- **compile** 5/5 through the release gate: classify clean, x64 ok, x86 ok, include-ok.

**One arm bug of my own, worth the same lesson again:** the shape arm was written as a comprehension
that referenced a variable from an enclosing generator and died with `NameError` - *an arm that crashes
is an arm that did not run*, and until it ran the pass looked like it had no shape evidence at all.

**Board.** Native `20,985 -> 20,990`; x64 errors 0 and pointer-width warnings 0 before and after;
judged gold unchanged at 4,852 (judging deferred until native reaches 100%).
