/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327a50 */
#define XI_TYPED
#include "CEnumPins_dtor_eh_unwind_10327a50.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CEnumPins_dtor_eh_unwind(struct o_1000c050_v5 *ebp, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t ecx = 0u;
    ecx = (uint32_t)((uint32_t)((uint32_t)((uint32_t)(ebp->f_10 + 0x18u))));
    *out_eax = ((XI_AT(-4) CGenericList_dtor((struct o_10269ac0_0 *)ecx, 0u, 0u, 0, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumPins_dtor_eh_unwind(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CEnumPins_dtor_eh_unwind((struct o_1000c050_v5 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
