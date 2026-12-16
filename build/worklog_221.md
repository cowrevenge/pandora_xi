## Pass 221 - Phase 1 delivered for real: the reference stub now supplies what the original CONSUMES, not every register it names

**Group taken:** Phase 1 (judge every unit on its own body) - the named next step from pass 220. **Rule shipped:**
`tools/judge_stubs.py` via `build/patch_stubwrite221.py`, two switches (`PNX_STUB_READWRITE`,
`PNX_STUB_ADAPTER_ARGS221`), each of which restores the old behaviour word for word. Judged gold **631 of 2,269**
on the 32-bit judge, 621 control-trusted, 247 of the 632 gold rows now re-proved against the bytes on disk. Native
21,184 / 21,505 = 98.5%; x64 0 errors, x86 0 errors, pointer-width 0.

### The defect was one regex that could not tell an input from an output

Pass 220 left a named mechanism: all 21 composition refusals were the sentence *'original reads g->\<reg\> which the
signature does not supply'*, produced by

```python
REG_READ = re.compile(r'g->(eax|ecx|edx|ebx|esi|edi|ebp|esp)\b')
regs = set(REG_READ.findall(body))
```

which matches the NAME anywhere. Reading the two vendor lifts involved settled it (read-only, and the vendor is the
authority on what the original touches):

```
0x10027990  adapter: CowU32 param_1 = g->ecx;   g->eax = g->ecx;    lift: g->eax = (CowU32)(param_1);
            'Arguments: 1 register argument(s) [ecx], 0 stack word(s).'
            our signature: (uint32_t param_1, uint32_t *out_eax)
0x100279a0  adapter: rt_return(g, g->eax, 0u);                      our signature: () ret=void
```

`g->eax` there is the value the entry **produces** - our signature already models it as `out_eax` - and the
`g->eax` inside `rt_return(...)` is the adapter handing that produced value to the harness. The guard was refusing a
stub because of a register the callee writes, and calling it a read. Meanwhile `ecx` was never a mystery either: the
adapter says so twice, in its own header (`Arguments: ... [ecx]`) and in its body (`param_1 = g->ecx`), and our
signature declares `param_1`.

### The rule, and the part that keeps it honest

In `tools/judge_stubs.py` only - the judge build; the x64 DLL never sees a stub:

1. a mention that is the **target of a plain assignment** is an output, not an input;
2. a mention inside the adapter's own **`rt_return(...)`** is the entry returning what it produced;
3. a register the adapter **declares as an argument channel** may be supplied by the positional parameter the
   adapter assigns it to - **and the stub then WRITES that register before the call**, so the rule is not allowed to
   excuse a channel and leave it stale (that is precisely the bug pass 187 measured on `101cc4c0`).

Everything else still refuses, with the same sentence. Compound assignment (`g->esi |= 4u`) and an address-of
(`&g->edi`, a helper may write through it) stay inputs; the registers on the RIGHT side of a write stay inputs.

`build/control_stubwrite221.py`, OFF = `git show HEAD:tools/judge_stubs.py` imported as a second module, asks the
SHIPPING `stub_for` over the 200 most-called installed callees:

```
1 population   : 200 callees asked, 72 newly BUILT by the rule, 65 built before too, 63 still refused
3 shape        : 72 newly-built stubs checked, 0 with an excused channel that was never written
2 attributable : 0 of 72 newly-built rows are also built with the HEAD module
4 predicate    : 6/6 known answers, and the HEAD module still counts `g->eax = 1u` as a read (proof the A/B is
                 measuring the defect and not my imagination)
5 can-fail     : 65 callees stub-able both ways, 0 whose stub TEXT moved
6 no-drift     : no product file moved (the rule is judge-build only)
7 judged gate  : 12 rows, 0 gold LOST under a stub; the stub arm fired where the call is a real call
VERDICT: PASS
```

`build/stubno221.py` shows what still refuses, so nobody mistakes this for a blanket: 8 `x87/frame parameter pnx_st`,
7 `return kind strict`, 6 `parameter in_af is outside the vocabulary`, 4 `in_fswx`, 3 `in_fs_base`, 3 `in_df`, plus
one genuine `original reads g->edi,esi which the signature does not supply`.

### The row pass 185 pulled stubs over is now gold WITH a stub

`101cc4c0` was the single row that made pass 185 keep `PNX_REF_STUBS` off: gold with the real callee body, faulting
at state 17 against a stub for its callee `0x1009ab20`, because that stub left `g->ecx` stale. Under this rule the
stub is BUILT and writes the channel - `build/stubno221.py` prints its body:

```c
uint32_t player_actor_get_ground_flags(uint32_t in_eax, uint32_t in_edx) {
    Guest *g = pnx_ref_guest;
    g->eax = (uint32_t)in_eax;   g->edx = (uint32_t)in_edx;
    uint32_t pnx_ref_r = cow_cdecl(g, COW_IMG(0x101cc4c0u), 0); ...
```

and `build/stubgate221.py` judged it **gold both ways, blocks 14/14** - real bodies and stubs. `build/stubdrift221.py`
then re-judged the whole population the rule can move - **72 gold rows that include another unit's header** - under
the new rule with stubs on: **70 kept their verdict and 2 came back `error / link_error`.**

### The two that fell are not the rule, and the proof is that they fail with the rule's own arm switched off

`build/linkwhy221.py` ran `101c49a0` and `101c49b0` in **both** arms - reference stubs on, and the real callee bodies
linked - and **both arms die the same way**, on a symbol that has nothing to do with a stub:

```
libucrt.lib(wctomb.obj) : error LNK2005: _wctomb already defined in wctomb_10323bf7.obj
lift_pnx32c000.exe      : fatal error LNK1169: one or more multiply defined symbols found
```

We installed a unit whose function is literally called `wctomb` (0x10323bf7), and when the 32-bit prover links that
object next to the CRT object that also defines `_wctomb`, the image has two definitions of it. That is the pass-203
class - *a unit must not take a name the image already defines* - reached through the CRT instead of through the
vendor adapter. Their stored gold predates `0x10323bf7` being installed, which is exactly the stale-claim case pass
220's fingerprint exists to catch. Both rows are recorded in `notes/BLOCKED.csv` (`build/block221.py`) with the
command that reproduces them and the fix that would clear them: suffix the unit name the way `PNX_NAMECOLLIDE203`
already does, or keep a reserved CRT-name list, then re-render and re-judge. **So the rule ships; the two rows were
already broken, and saying so is the difference between a gold number and a real one.**

### What this pass did NOT claim, and the gap it exposed

* **No gold is credited to this rule.** The +26 gold since the last board is the drain; the rule's own number is
  '0 gold lost' plus 'the stub arm can finally fire'.
* **The composition sample still shows `stub arm did not fire`.** Those rows (`MathVector_Nop_on_static_object_e`
  family) are **tail-seam** units: the station emits the callee call in the SHIM (`pnx_seam_real` calls
  `MathVector_Nop()`) while `_ref_stub_block(e, caller_txt, ...)` is handed the UNIT text, so the stub machinery
  never sees that callee. That is the same class of bug pass 219 fixed ('the stub must live in the TU that gets
  compiled') one level up, and it is the named next rule: feed the seam target (the registry's `tail_seam_targets`)
  into the stub decision. It gates the `frame x fault` group (453 rows), the biggest group in Phase 3.

### Instruments added (committed)

`build/patch_stubwrite221.py` (the rule, with its known answers inside the apply gate and `PATCH_KEEP=1` so the
wider measurement can run before the pass is accepted), `build/control_stubwrite221.py` (7 arms),
`build/stubshape221.py` (+ json: reads vs writes vs adapter-declared channels per callee), `build/stubno221.py`
(+ json: the NO cases over real callees), `build/why221.py` (why an arm did not fire - the instrument that found
the tail-seam gap), `build/stubgate221.py` (+ `build/gate221_results.json`), `build/stubdrift221.py`.

### Next, in order

1. **Seam targets into the stub decision** (above) - unblocks the biggest Phase 3 group.
2. Extend pass 220's `XPOOL=stale` to NON-gold rows: a `fail` booked on bytes that no longer exist is not a real
   number either.
3. Phase 4: the next of the seven fully-typable classes; the object-carrier VARIABLE rule still waits on the single
   site that owns local declarations (pass 218).
4. Phase 2: `0x10152ef0` (1,129 waiting sites) and the pass-205 reopen condition - a release closure that reaches a
   fixed point on header changes.
