/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d860 */
#define XI_TYPED
#include "CXiMovie_dtor_1021d860.h"
#include "CXiMovie_ctor_alt_1021d880.h"

void CXiMovie_dtor(struct o_1021d860_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-8) CXiMovie_ctor_alt(0u, (struct o_1021d880_1 *)param_1, (uintptr_t)param_1, (uint32_t)(*out_edx), in_esi, (struct o_1021d880_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMovie_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CXiMovie_dtor((struct o_1021d860_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
