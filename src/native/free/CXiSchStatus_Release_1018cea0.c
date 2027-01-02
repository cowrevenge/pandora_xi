/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018cea0 */
#define XI_TYPED
#include "CXiSchStatus_Release_1018cea0.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "operator_delete_10311bf0.h"

void CXiSchStatus_Release(struct o_1018cea0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = param_1->f_0_2;
    param_1->f_0_2 = (uint16_t)((uint16_t)(t1 - 1u));
    t2 = param_1->f_0_2;
    if (((uint16_t)t2) == 0u)
    {
        *out_edx = in_edx;
        t3 = (XI_AT(-8) CXiSchStatus_Destructor((struct o_1018c620_0 *)param_1, in_eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
        (XI_AT(-12) operator_delete((uintptr_t)param_1, &pnx_callee_eax, out_ecx));
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_Release(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) CXiSchStatus_Release((struct o_1018cea0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
