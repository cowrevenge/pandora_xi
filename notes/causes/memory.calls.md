# Group: memory.calls (120 units at 17:54)

Looked at 2026-12-29 17:55-18:10 (Part C round 2, brief-418 section 5).
Cases: 1031aceb, 102915d0, 10291610, 10291600, 1025f950, 1019bfa0 (build/rules/cases.txt).

## Per case

1. **1031aceb** — DIFFERENCE: memory at an arena word, original 0xf1382755 ours 0xf1382753, ours one extra store. ORIGINAL line making it: `cow_thiscall_cdecl(g, 0x1032435e, self, 1u, arg)` (the callee writes). OURS: `XI_CALL((uintptr_t)c_1032435e, 0x0u, …, 1u, arg)` — same call, ours passes mask 0 so the callee runs on the guest's own eax/ecx/edx; the small last-digit difference comes from the callee, not from our body. **Other cause.**
2. **102915d0** — DIFFERENCE: stack word at sp0+4 (0x0fbc37d4), "original made 2 stores, yours 0 → yours is missing". ORIGINAL line: `wr32(sp0 + 4u, adj);` before `cow_cdecl(g, 0x10274670u, 2u, adj, …)`. OURS line: `arg_0x4 = adj;` — a C local re-assign that writes nothing. Sentence: the guest's stack-argument word is never rewritten.
3. **10291610** — identical: original `wr32(sp0 + 4u, arg1_mod);`, ours `arg_0x4 = arg1_mod;`.
4. **10291600** — identical: original `wr32(sp0 + 4u, arg1);`, ours `arg_0x4 = arg1;` (plus `g->ecx` which we do hand back via out_ecx).
5. **1025f950** — identical: original `t1 = rd32(rd32(sp0 + 4u) - 8u); wr32(sp0 + 4u, t1); cow_tailcall(…)`; ours `arg_0x4 = (uintptr_t)t1;`. Wrapper sets XI_SP(a1) so xi_my is available in-body.
6. **1019bfa0** — DIFFERENCE: image word param_1+0x28, ours holds the callee's return value garbage; original adapter PUSHED esi (frame −4) and passed param_1 through the bridge's ecx; ours neither shifts the frame nor passes ecx explicitly. **Other cause** (frame/adapter class).

**4 of 6 say the same thing → that is the cause.**

## Cause

The ORIGINAL stores the modified first stack argument back over the caller's slot (`wr32(sp0 + 4u, V)`) before tailing; `pnx_type64.py` turns that store into a no-op re-assign of the C parameter (`arg_0x4 = V;`), so the guest stack word stays stale — the judge sees the store missing (and any callee that re-reads the slot gets the old value).

## Fixable extent (measured, not guessed)

A body can only write the slot if it knows sp0. Counted over all fail/memory true64 units with the no-op `arg_0x4 = …` line: **31 units' wrapper macros already set XI_SP** (xi_my = entry esp → body can store), **38 units' wrappers drop a0** → body cannot reach the slot: those need the converter (signature/wrapper), not a rule.

Store form has gold precedent in-house: `#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))` (CApp_CApp_start_main_loop_flag_10001c80, CMoDX_CMoDX_ctor_10069d70).

## Rule

`build/rules/mine/stack_arg_rewrite.py` — only on units whose own text contains XI_SP( (wrapper hands the esp in), whose ref contains `wr32(sp0 + 4u, <var>);` and whose body has `arg_0x4 = …<var>…;`: replace the no-op with a real store to the caller's slot, adding XI_ENTER if missing. Everything else returns None (including cases 1/6 above).

## Attempts (both refused BEFORE the judge, by the true64 checker)

1. store spelled `(*(uint32_t *)(uintptr_t)(xi_my + 4u)) = …` → "the edit adds 32-bit code (**address_as_number**)": changed 14 of 120, judged 0.
2. store spelled `*XI_PTR(uint32_t *, xi_my + 4u) = …` (the sanctioned guest-address macro) → "the edit adds 32-bit code (**number_as_address**)": changed 14 of 120, judged 0.

**Conclusion (why no more attempts):** any in-body write to the caller's stack slot must turn the esp held in `xi_my` (a uint32_t) into a pointer, and the true64 checker forbids exactly that in unit text — in both raw-cast and macro spellings. The store has to come from the wrapper/signature (an out-slot for the stack argument, or the adapter doing it), which is converter work, recorded here for it: 31 units with XI_SP wrappers + 38 whose wrappers drop the esp = 69 units of this class in fail/memory alone; the same no-op `arg_0x4 = V;` shape marks them machine-wide.

## Fresh post-install review and rule trial (2027-01-01)

Source: `build/rules/cases_memory_calls_current.txt`, six current cases selected from the 132-unit
group. The earlier stack-store diagnosis above is not the cause of this new sample.

- **1031aceb** — memory original `0xf1382755`, ours `0xf1382753`, one extra store. ORIGINAL uses
  `cow_thiscall_cdecl(g, COW_IMG(0x1032435eu), self, 1u, arg);`; OURS uses `XI_CALL` with mask
  `0x0u` and a zero ECX slot, so `self` is not explicitly delivered in ECX.
- **10056270** — memory original `0x0f894a80`, ours `0x1f127e94`, four extra words. ORIGINAL computes
  `new_ecx = self + 0x30u`; OURS computes `new_ecx = (uintptr_t)(&self->p_30)` and already supplies
  it with mask `0x2u`. This is a different pointer-expression/shape, not the dropped-register case.
- **10205640** — memory original `0x0f899370`, ours `0x70899370`, 16 extra words. ORIGINAL assigns
  `g->ecx = rd32(COW_IMG(0x1057847cu));` before `cow_cdecl`; OURS writes `*out_ecx = g_1057847c;`
  but calls with mask `0x0u` and zero ECX, so the new value is not delivered to the callee.
- **1000de00** — memory original `0x10c20008`, ours `0`, one missing store. ORIGINAL sets `g->eax =
  arg1`, uses `self` from `g->ecx`, and calls `cow_thiscall(..., self, 1, arg1)`; OURS leaves the
  register inputs at zero and passes `2u, self, arg1` on the stack instead of one stack argument.
- **103285cc** — memory original `1`, ours `0x1034b4c8`, two extra words. ORIGINAL uses a guest
  `cow_thiscall_cdecl`; OURS makes a direct native `exception_dtor` call. This is a different
  call-path shape and the rule returns None.
- **10258990** — memory original `0x40`, ours `0`, six missing words. ORIGINAL's adapter adjusts
  ECX by `+0x4u` before `cow_bridge_tail`; OURS has no corresponding adjustment and directly calls
  `XiString_Assign_cstr`. This is a tail-forwarding shape and the rule returns None.

The recurring precise shape is dropped register marshalling in `1031aceb`, `10205640`, and the
compound `1000de00` case. `mine/xicall_register.py` handles only those shapes and returns None for
`10056270`, `103285cc`, and `10258990`.

Judged trial `hand_xicall_register_7c16dd` at 05:14:45: **3 changed, 3 tested, 1 gold**; the sabotage
control passed. One installed gold unit was `1000de00`; `1031aceb` still fails/memory with the same
first difference and `10205640` still fails/fault after the correction. The rule was kept in
`notes/rules/hand_xicall_register_7c16dd.py`; the remaining differences need further callee/body or
converter work, not another broad attempt in this round.
