## Pass 146 - the esp class is one refusal, not nine, and the rule I tried is inert

**Board after this pass:** see README.md (rebuilt). **x64 errors 0 | pointer-width 0 | x64 DLL LINKED | x86 errors 0 | native +0 units.**

With the board fixed in pass 145, the largest classes are **guest plumbing 61** and **g→esp 57–58**. I took the
esp class, because the queue has called it "the esp-as-a-value redesign" for sessions without anyone saying what
the walk actually chokes on. Now it is measured.

### The rule I tried, and the station's answer

48 of the 58 rows refuse on a line shaped like

```c
g->esp = sp2;
```

and `esp_walk_lines` solves expressions only over `env = {sp0, g->esp}` — so a name the lift introduced is
unknown, even though the same body wrote its value a few lines earlier. That looks like a solver that cannot see
the definition standing next to it, so I taught the walk to remember assignments whose right side the same
solver can already place, scoped deliberately: **only the walk**, not the shared `esp_affine`, so the cheap fold
that built today's installed units cannot drift; only solvable right sides recorded; unknown names fall through
to the existing refusal; `PNX_ESP_LOCALS=0` for the control.

**Station-level A/B (`build/espab_146.py`, the shipping `transpile` both ways over all 57 rows): OFF 57 → ON 57
refusing, 0 → 0 rendering clean, 0 rows whose verdict changed at all.** Inert. I reverted it (`--revert`,
verified: `ESP_LOCALS` no longer exists on the module and `tools/nativeize.py` is clean in `git status`).

An earlier **probe** of mine had claimed 11 rows were resolvable. It was a re-implementation of the solver, and
it drifted — the same failure the pass-117 note records and the reason this measurement was done by calling the
shipping function on the same rows both ways instead of trusting any paraphrase of its logic.

### What the walk really refuses on (attributed by the walk itself)

`build/espspec_146.py` binary-searches, per row, the **first body prefix the shipping walk rejects**, so the
cause cannot disagree with the station, then classifies that line. 57/57 attributed, 0 unexplained:

| rows | the line the walk rejects | what it needs |
| --: | :-- | :-- |
| 25 | `g->esp = sp2;` / `g->esp = esp;` | a frame address **relative to a local whose own definition the walk could not place** — the refusal is really at the definition |
| 16 | `t77 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 0x10u, 3, t76, ebx, 0x2001fu);` | tolerance for a **call inside a frame-feeding expression** (the callee may move the frame; today `in_cf`/basename rules kill it) |
| 14 | `sp2 = sp0 - 0x228u - ((eax * 2u + 5u & 0xffffff00u) \| (eax * 2u + 5u & 0xfcu));` | a **dynamic runtime size** — the buffer span is not a constant, so the frame needs a bound, not an offset |
| 2 | `edi = ecx * 0x30u + sp1 - 0x60u;` (and one `t->g->esp` SEH lift) | same family, multiplication |

The mechanism is `_ESP_ASSIGN`: when a local's right side *feeds the frame* (contains a frame base name) and
`esp_affine` cannot place it, the walk returns `None` outright — "it feeds the frame and we cannot place it".
That single decision is the whole 57-row class. It is **not** nine small rules: 39 of 57 need the walk to say
what it means for a frame access to be relative to a base that depends on a register value or on a callee.
That is the redesign, and this pass is the spec for it rather than a partial patch that books one row.

### Why I did not ship the 25-row subset anyway

Because the A/B says they do not move without the definition case too — the walk refuses at the definition line
before the `g->esp = <local>` line is ever reached, which is exactly what "0 rows changed" means. Shipping a
rule that changes no output is how a file accumulates dead code that the next reader believes.

### Choice, and why

I reverted rather than kept an inert-but-harmless rule, and I committed the instruments instead (`walkline_146.py`
prefix attribution, `espab_146.py` station A/B, `espspec_146.py` cause table, plus the reverted
`patch_esplocals_146.py` so the attempt is not re-derived). The queue's other head — guest plumbing 61 — needs a
**contract** decision (`rt_call_indirect` targets are all computed at run time; a helper would hide the guest
call from the classifier *and* the judge), so the honest next unit-yield is the small compile-gate set, and the
next structural pass is the esp redesign against this spec.

### Do not re-price

The walk-local `g->esp = <local>` rule (station A/B: 0 of 57 rows change). Any partial esp rule that does not
also handle a **frame-feeding definition** or a **call in the expression**, because the walk refuses one line
earlier than the sentence suggests.
