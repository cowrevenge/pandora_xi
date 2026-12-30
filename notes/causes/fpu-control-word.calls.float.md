# Cause: group `fpu-control-word.calls.float` (60 units)

Diagnosed 2026-12-30 14:20, round 14. All six cases fail with the judge's own reason line
"fpu control word": it compares the GUEST fcw (the x87 control word) on return, and our side
never updates it. The bodies are faithful for their data; the group dies on register plumbing.

## The class: fcw is an in-only slot; a callee that changes it has no route out

    shim today:  const uint32_t pnx_fcw_v = g->fcw;      (MoDX_Update shim, 10069f90)
                 ... MoDX_Update(..., pnx_fcw_v, ...);
                 for (...) g->st[i] = pnx_st_v[i];  g->top = pnx_top_v;   <-- st[] and top flow
                 (no  g->fcw = ...;  ever)                                 BACK, fcw does not

Cases split by who changes the fcw:

    10317f69 free_setdefaultprecision: THE controlfp setter itself - bridge passes stack words
             {65536, 196608} (precision bits) to free_controlfp_10311cef (marked "not converted
             yet"). Model side executes an fldcw -> guest fcw changes; our extern host call
             cannot touch the guest fcw slot the judge reads. 0/7 blocks.
    10181a80 / 10291a40 / 10055a60 / 1018b8b0: wrappers that call float callees
             (zone_collision_get_bounds, SqQuat_NormalizeVec4, CMoSpline_EvalCubicSegment x3,
             YmSoundElem_SetZoneSound "not converted yet"). The converted-callee call form
             hands out `&pnx_callee_st, &pnx_callee_top` for the x87 stack - there is NO
             pnx_callee_fcw out slot in the generated signature at all (compare the sibling
             group's tag: "signature-has-no-way-out.float").
    10069f90 MoDX_Update: the one case whose own body wires xi_fr(pnx_fcw, ...) - and its shim
             STILL passes fcw by value with no write-back; the diff at state 5 comes from the
             float callee 0x10014cf0's effect.

## Why no rule was written (precedent: memory.no-calls, edx...signature-has-no-way-out)

A body edit cannot invent a channel the shim never reads back: `g->fcw` is not assignable from
src/native (no XI accessor), and adding the missing `pnx_callee_fcw` out slot is signature
generation - types are generated, brief section 9 keeps them out of hand edits. Owner: the
converter/shim generator - make fcw an in/out on every float-signature unit and thread a
pnx_callee_fcw through converted-callee calls (identical machinery to pnx_callee_st/top, which
already flows). Judge behaves correctly; no JUDGE.md ask.
