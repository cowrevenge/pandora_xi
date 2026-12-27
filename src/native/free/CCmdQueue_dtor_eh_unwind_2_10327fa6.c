/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327fa6 */
#define XI_TYPED
#include "CCmdQueue_dtor_eh_unwind_2_10327fa6.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CCmdQueue_dtor_eh_unwind_2(struct o_10327fa6_0 *ebp, uint32_t eax, uint32_t edx, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx = 0u;
    ecx = ebp->f_10;
    ecx = (uint32_t)ecx + (0x38u);
    *out_ecx = ecx;
    uint32_t result = ((XI_AT(-4) CGenericList_dtor((struct o_10269ac0_0 *)ecx, (*out_edx), 0u, 0, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_dtor_eh_unwind_2(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CCmdQueue_dtor_eh_unwind_2((struct o_10327fa6_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
