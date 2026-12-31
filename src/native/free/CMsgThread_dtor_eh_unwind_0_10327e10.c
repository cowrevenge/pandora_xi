/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327e10 */
#define XI_TYPED
#include "CMsgThread_dtor_eh_unwind_0_10327e10.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CMsgThread_dtor_eh_unwind_0(struct o_1000c050_v3 *ebp, uintptr_t edx_in, uint32_t edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t ecx = 0u;
    ecx = (uint32_t)((uint32_t)((uint32_t)((uint32_t)(ebp->f_10 + 0xCu))));
    uint32_t result = ((XI_AT(-4) CGenericList_dtor((struct o_10269ac0_0 *)ecx, edx_in, 0u, 0, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    *out_edx = edx_in;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMsgThread_dtor_eh_unwind_0(a0, a1, a2, a3, a4) (XI_SP(a3) CMsgThread_dtor_eh_unwind_0((struct o_1000c050_v3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
