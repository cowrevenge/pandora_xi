# Cause: group `no-clean-state.calls` (170 units)

Diagnosed 2026-12-30 00:20, round 6. Sample: `tools/pnx_rules.py show no-clean-state.calls 6` -> build/rules/cases.txt.
All four read cases are the same shape: a `0x100f1xxx` wrapper that tail-calls a PlayOnline API-slot
function in the `0x1030ffxx - 0x10310xxx` band (100f1870 -> 103100a7, 100f1950 -> 1031012b,
100f1960 -> 10310136, 100f17e0 -> 1030ff68).

## What the verdict actually says

Store records (`build/judge/verdicts_x86.json`, all four re-judged 23:40-23:45 after FairTest):

    100f1950 {"tier": "fail", "why": "no clean state", "blocks": "2/4",  "clean": 0, ...}
    100f17e0 {"tier": "fail", "why": "no clean state", "blocks": "4/6",  "clean": 0, ...}
    100f1870 {"tier": "fail", "why": "no clean state", "blocks": "9/11", "clean": 0, ...}
    100f1960 {"tier": "fail", "why": "no clean state", "blocks": "11/13","clean": 0, ...}

`clean` is the number of states the ORIGINAL itself completed in. It is 0: on all 2000 generated
states the original faults, so there is no baseline to compare any body against. The judge's own
pipeline agrees: `vendor/.../tools/cow/conveyor.py` lists `no clean state` in `PROMPT_INDEPENDENT`
("the original completes on no generated input, so there is nothing to compare any draft against")
and parks these units as "beyond this judge". The difference block in every case says exactly this:
`first difference: state 0 of 2000, reason "no clean state"` with all-zero entry registers.

The FairTest drop already moved this group's verdict from `fault` (pre-install) to `no clean state`
(post-install) - OUR side now completes (forced reference stubs for the callee), the ORIGINAL side
still faults everywhere. The remaining block is not in our body at all.

## Why the original faults everywhere (visible in the adapters)

These entries take their parameter FROM THE STACK and immediately dereference offsets of it:
100f1960's adapter replays `rd32(eax+0x10)`, `rd32(eax+0xC)`, `rd32(eax+0x8)`, `rd16(eax)` before
the call; 100f1870 loads `param_1 = rd32(sp0+4)` and forwards six stack args through the bridge.
The generator hands the entry a raw/zero esp (state 0 shows esp=0x00000000), so the ORIGINAL's own
first load faults on every state. The input generator has no way to know param must be a pointer
into a valid object for this signature - it feeds numbers, the original derefs, fault.

## Secondary (real, but cannot flip this verdict): converter drops tail-bridge stack args

Two cases show a genuine conversion bug worth recording for a future converter pass: the true-64
body forwards only `(in_ecx, *out_edx)` to the callee, dropping the bridge's stack-arg array:

    100f1870 original: cow_bridge_103100a7(..., 6u, {0xfffffffe, param_1, 0xfffffffe,
                       0xfffffffe, 0xffffffff, 0xfffffffe}, ecx, edx, param_1, 24u)
             ours:    pol_viewer_api_slot_30c(in_ecx, *out_edx)
    100f1960 original: bridge with 4 computed stack args (rd16/rd32 of param_1 fields), cleanup 16
             ours:    sqPlayOnlineSearchPolId(in_ecx, *out_edx)

That matches the v5 converter refusal classes (`argument count` 447, `stack word passed` 122).
Fixing it is correct but pointless for THESE 170 units while clean=0: with zero clean states the
judge compares nothing, so no edit to our body can change the verdict (conveyor's own
`PROMPT_INDEPENDENT` rule). That is why no rule was written this round - the failure happens
before any body is consulted.

## Asks

1. JUDGE.md (this file's evidence): confirm these entries fault the ORIGINAL on every generated
   state because the esp-derived parameter is never given a valid object. If the generator could
   draw param from a pointer pool for entries whose adapter derefs it (as it evidently does for
   entries that DO get clean states), these 170 units become judgeable - and the converter's
   dropped stack args (above) then decide them.
2. Converter (mine): tail-bridge calls with >0 stack args must marshal the args at the guest esp
   and honour the cleanup; today the true-64 body silently forwards only ecx/edx.
