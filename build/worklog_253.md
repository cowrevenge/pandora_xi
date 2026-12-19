# Pass 253 - the FLAGS the previous pass excluded: a by-name callee's in_<flag> comes from the caller's own flag word

Group taken: `flags` - the named follow-up pass 252 wrote into its own code comment. Pass 252 narrowed
`caller_reg_word_252` to the seven GPRs (`REG_WORDS_252`) because a first draft fired on `in_df` where the
census had priced only GPRs, and the honest move was to exclude the unpriced case rather than relax the control
arm. That follow-up is this pass.

## What was wrong, read off the smallest row and its vendor lift

`10002840` (registry_save_pad_config_wrapper) calls three installed callees whose generated headers declare an
`in_df` parameter - `registry_save_pad_config_step_strtok_a/_b` and `registry_save_pad_config_inner_step`. The
vendor lift shows the direction flag living in `g->df` across those calls (no `std`/`cld` anywhere in the
body), and this unit's own body already reads `in_df`. Our emitted call handed `0u` at that position:

```
before: registry_save_pad_config_step_strtok_b((uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0x100u, 0u,   0u, ...)
after:  registry_save_pad_config_step_strtok_b((uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0x100u, in_df, 0u, ...)
```

The callee's shim seeds `g->df` from that parameter, so side B ran the callee with the direction flag cleared
where the guest had whatever the entry had. Same shape as pass 252, different vocabulary, and a different claim
- which is why it needed its own measurement rather than being folded into that release.

## The measurement, before any rule

`build/flagword253.py` (population, asking the vocabulary the Guest really tracks: cf,pf,af,zf,sf,of per
`runtime/guest.h`): **255 rows** have a by-name call to an INSTALLED callee whose header declares `in_<flag>`
and the emitted argument at that position is a bare `0u`/`0` while the caller's body USES `in_<flag>`. Per flag
`in_df` 194, `in_zf` 74, `in_cf` 46, `in_sf` 37, `in_of` 35, `in_af` 8. Tier split: **174 failed**, 46
nocompile, 24 error, 4 hang, 5 noisy, 2 timeout, and **0 gold** - so no proven verdict is at risk from this
shape (the drift arm is still run, over 119 gold rows outside the population). Failed rows' why: fault 100,
edx 23, eax 17, call args 10, callee-saved register 8, call count 6, memory 5, fpu control word 2,
out-of-region write 1, st0 1, no clean state 1.

`fcw` / `fswx` / `fs_base` also arrive as `in_<field>` (143 rows) and were counted SEPARATELY and left out of
this release: they are a different model, and one claim per release means a failure names itself.

## The faithfulness condition, and why it is not decoration

`in_<flag>` is the flag as it stood at THIS UNIT'S ENTRY; what the callee needs is the flag AT THE CALL. A
native unit has no `std`/`cld`, so the only channel that can move a flag inside it is the station's own output
word `out_<flag>` - exactly the channel passes 250/251 made the shim publish only when claimed. So the rule
refuses to name a flag for a unit that has an `out_<flag>` anywhere in it. `build/flagsafe253.py` measures that
this is a real condition, not a veto on the population: it excludes **exactly one row** (`1017b1e0`, which
carries `out_af/out_cf/out_of/out_sf/out_zf`). Without it the rule would be asserting an entry value is still
live where the file says otherwise - the mistake class the goal forbids while judging is deferred.

## The rule

`tools/nativeize.py`, module level: `FLAGS_253 = ('df','af','cf','zf','sf','of')`, `livereg253_on()`
(PNX_LIVEREG253, read at call time), and `caller_flag_word_253(plain_body, flag)` with three guards (in the
Guest's flag vocabulary; no `out_<flag>` in the unit; the body USES `in_<flag>`, which proves scope - pass
252b's lesson that the ladder is handed the BODY, not the signature).

Wired as a DELEGATION from the already-shipped `caller_reg_word_252`, not a second ladder:

```python
    if reg not in REG_WORDS_252:
        if livereg253_on():
            return caller_flag_word_253(plain_body, reg)
        return None
```

so ONE place still decides whether a caller can name a callee's input (a second ladder is how rules drift).
`PNX_LIVEREG253=0` restores pass-252 behaviour word for word and is what the control's OFF arm measures.

## Seven arms, station called IN PROCESS - all PASS (`build/control_livereg253.py`)

```
1 population   PASS rows the rule can reach: 255 (174 failed, 0 gold)
2 attributable PASS 29 of 40 sampled rows moved their text; known answers inert: []
3 shape        PASS unexpected changed lines: 0 []
4 no-unexplained PASS 29/30 untouched rows OK (0 were an under-count my census missed), offenders []
6 no-drift(gold) PASS 119 gold rows both ways, 0 moved []
7 compile      PASS 12 of 12 ok at x64+x86; first errors []
ARMS: ALL PASS
```

Two arm fixes were needed, and both were the arm lying rather than the rule:

* arm 1 carried pass 252's threshold (`len(POP) > 300`) as if it were a law and FAILED on a correct 255. The
  standing bar is the ACTIONABLE population - rows failing today that the shipping predicate reaches - which
  this census measured at 174 rows / 4.56 MB with 0 gold at risk. The bar is now written in the arm with its
  source, not a number copied from an earlier pass.
* arm 2 only checked that the known answers were *members* of the sample, and the sample is the 40 smallest
  failed rows - 10002840 is not guaranteed to be in it, so `known answers inert: []` could have been printed
  without ever looking at them. Each known answer is now RENDERED OFF/ON itself and must move, with the flag
  word present in an added line.

`build/liveoff253.py` prints the OFF/ON diff of the motivating row and the hazards, so the emitted form is read
off the artefact (`0u` -> `in_df` at the declared position) rather than inferred from the predicate answering
non-None.

## Release

Default flipped ON (`build/patch_livereg253_on.py`, one token plus its docstring; 7 known answers asserted
inside the apply gate, including "the GPR path is unaffected by this switch" and "a non-flag non-GPR name still
answers None"). Drain stopped first, then the protected fixed point `build/runfx251.py` over
`build/ent253.txt` (255 entries, one per line): **225 rendered**, 11 frozen rows held at HEAD and 30 rows
skipped as frozen (10005a40, 100083d0, 10011a00, 10093720, 100e9ee0, 100facf0, 10102340, 10117f40, 10126bc0,
10128ce0 ...), 270 machine-tier rows excluded because they are not nativeize product. **2 prototypes moved in
round 1, 2 callers carried in round 2, 0 prototypes moved there** - fixed point. `refused now: 0 unit(s) whose
old file is stale`.

Cross-unit compile is the arbiter because prototypes moved (pass 184): `build/whole188.py` says **x64 ok
21,505 fail 0 pointer-width 0** and **x86 ok 21,505 fail 0 pointer-width 0**.

Acceptance (`build/accept253.py`, counted from `git diff -- src/native`, not from the asked list): **165 unit
files and 2 headers actually changed** (10196e40, 1019a2a0 - the two whose callers were carried). Of those 167
rows: fail 120, nocompile 31, error 11, noisy 2, hang 1, and **0 gold** - so the release cannot have turned a
gold unit non-gold, which is the gate the goal sets before a push.

## No gold claimed for pass 253

The rule removes a proven infidelity (a callee executed with a direction flag the guest never had) and nothing
in its population is gold today. Whether that turns into gold is the drain's answer, not this pass's claim:
`stale` re-asks every row whose fingerprint moved - which now includes these 165 plus pass-252's 742 - and any
gold that appears is booked to the drain. Counted store at the commit: 3,247 gold of 11,735 judged (27.7%),
3,185 control-trusted, native 100.0%.

## Drain note, learned the same day twice

Restoring the standing pools naively (`pool253rest.json,pool252moved.json,...`) left the workers spinning: a
JSON file pool is filtered by the worker's own store, so a pool of rows it has already asked returns `0 rows to
ask` and the shard is re-pulled every ~20 s. The rows worth re-asking are precisely the ones whose fingerprint
moved, and that is what the `stale` pool already computes (it asks on the row's own bytes AND the callee stamp).
So the standing list is now `stale,pool247.json,pool248recheck.json,pool245.json,pool244.json,pool242.json,pool195.json`
with no `XREFRESH`, and the pass-252/253 file pools were dropped - they added nothing that `stale` does not
cover, and a pool nobody pulls from is not a queue.
