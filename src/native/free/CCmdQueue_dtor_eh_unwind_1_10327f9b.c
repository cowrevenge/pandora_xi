/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327f9b */
#define XI_TYPED
#include "CCmdQueue_dtor_eh_unwind_1_10327f9b.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CCmdQueue_dtor_eh_unwind_1(struct o_1000c050_v5 *ebp, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t ecx = 0u;
    ecx = *(uint32_t *)((uintptr_t)ebp - 0x10u);
    ecx = (uint32_t)(((uint32_t)ecx) + 0x20u);
    uint32_t result = ((XI_AT(-4) CGenericList_dtor((struct o_10269ac0_0 *)ecx, (*out_edx), 0u, 0, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_dtor_eh_unwind_1(a0, a1, a2) (XI_SP(a1) CCmdQueue_dtor_eh_unwind_1((struct o_1000c050_v5 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
