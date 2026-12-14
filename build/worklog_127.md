## Pass 127 - a rebind pattern that read `self == 0x34u` as an assignment, and the rule the control refused

### The defect

At the block-entry rebind site (`tools/nativeize.py:4856+`) the object is rebound with

```python
rest = re.sub(r'(?<![\w>.])%s\s*=\s*([^;]+);' % re.escape(self_var), _rebind, rest)
```

The lookbehind is there for good reasons - it stops `x->self =` and `a.self =` being read as rebinding the object.
But nothing stopped a **second `=`**. The case line

```c
if (self == 0x34u)
{
    eax = in_eax;
}
```

matches that pattern with `self =`, and the captured "right-hand side" is `= 0x34u)\n{\n eax = in_eax;` - running to
the next semicolon. That is why the stored refusal quotes a **fragment of the case body** as if it were an assigned
value. The rule then could not prove the fragment was an address, so it refused the unit for a value that was never
assigned. `=(?!=)`, plus a return-unchanged bail-out if a captured rhs still begins with `=`, makes the rule answer
only real assignments. This is the eighth instance of the session's through-line: a station deciding with a
**shape** a question that the **syntax** - or an authority further down - answers better.

### What the control would not let me ship

The first version also cast the object to `uint32_t` wherever a case compared it against a value (a pointer
compared with an integer is a different question on a 64-bit host, and the pointer-width family is `-Werror`
here), with a hazard claiming the cast. The shape arm caught it:

```
! 10043a70: hazard says 1, text has 0
```

The region the cast was applied to is not the last word on those lines, and all fifteen rows compile at x64 and
x86 **without** it. So the cast, its helper, and its hazard are gone - removed by a line-anchored trim script that
refuses to write unless both blocks are found and the result still compiles. A claim nobody can read in the shipped
file is not a claim; that is the same lesson pass 123 learned from the other direction.

### The population was stale, and that is a result

The census blamed 18 rows on this sentence. Asked directly, the station says: **15 of them render classify-clean
with the rule OFF too** - they are `free` ships, installed by this pass and explicitly *not* credited to the rule -
and the other 3 are refused by three entirely different mechanisms:

| row | the refusal the station actually gives |
| :-- | :-- |
| 100c63d0 | an indirect bridge with a LITERAL target (`COW_IMG(0x1003ba20u)`) survived |
| 10157fa0 | callee `0x10080dc0` not native yet (cow_cdecl) |
| 102d481d | callee `0x102e1026` reads/writes machine registers (n_in 13, n_outs 6) |

So `attributable` is judged the only honest way a hygiene rule can be: no row that shipped before may fail now
(0 regressions), and the misparse itself is demonstrated on a synthetic case line - pre-pass captures
`'= 0x34u)\n{\n eax = in_ea'`, shipping captures only `'g->ecx'`.

### Controls

Seven arms, **CONTROL PASS**: population, attributable (no regression), misparse, shape (the trim is verified in
the shipped text), can-fail, no-drift (68 installed units including 25 gold render byte-identical with the rule
on and off), compile (x64 and x86 for the 15 released rows).

### Released

15 native units (`10043a70, 10060ac0, 10060ef0, 10061bf0, 10063110, 1008e4d0, 10110700, 10125360, 1018a260,
102160a0, 10256f20, 10265500, 102671d0, 10268e10, 102dce64`), installed through the station with the harvest gate
(classify clean AND compile ok at both widths) and the registry + hazard rows written the way `nativeize.py`'s own
loop writes them.

### Two more things the harness was doing to rows, found while judging those 15

- **A fixed point that stops for want of rounds is not a fixed point.** Eight of the fifteen came back
  `error / link_error` for `XiAtelBuff_fn_100956f0` - an installed unit, in the registry, reachable only through a
  caller chain **five hops deep**. `link_closure` iterated `rounds=4`: it admitted the caller on the last round and
  never scanned it. Measured directly: `rounds=4 -> 101 extras, symbol absent`,
  `rounds=6 -> 102 extras, symbol present`, `rounds=8/12 -> 102` (converged). Raised to 12, which costs nothing
  because the loop breaks as soon as nothing is admitted; all eight rows became `fail`.
- **Two prover processes must not share a chunk namespace.** Judging the fifteen while the re-grade queue was
  still running booked all fifteen as `nocompile / compile_blocked`; both processes wrote
  `build/lift_pnx/lift_target_pnxc000.*` under the same tag. Run alone, the same rows give real verdicts. The
  queue and any single-row experiment now take turns.

### Next

The panel census is 3.5h stale and demonstrably wrong about this class, so it gets a `--reset` before the next
class is chosen. The three named blockers above, plus the panel's real top classes - 137 `callee not native yet`,
77 `callee reads/writes machine registers`, 61 `guest plumbing left after rewrite`, 58 `esp`, 33 literal-target
bridges - are the queue.
