/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181560 */
#define XI_TYPED
#include "LiftRectHitCk_thunk_10181560.h"
#include "ZoneMap_FindDbgBoxHitBySegment_10176620.h"

uintptr_t LiftRectHitCk_thunk(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_10056390_t3 *arg_0x4, struct o_10056390_t3 *arg_0x8)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) ZoneMap_FindDbgBoxHitBySegment((void *)(self + 213808), (struct o_1016e7e0_v74 *)arg_0x4, (struct o_1016e7e0_v74 *)arg_0x8, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LiftRectHitCk_thunk(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) LiftRectHitCk_thunk((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_10056390_t3 *)(uintptr_t)(a4), (struct o_10056390_t3 *)(uintptr_t)(a5))))
