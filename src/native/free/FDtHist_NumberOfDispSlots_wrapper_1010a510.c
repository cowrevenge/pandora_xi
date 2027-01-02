/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a510 */
#define XI_TYPED
#include "FDtHist_NumberOfDispSlots_wrapper_1010a510.h"
#include "FDtHist_NumberOfDispSlots_1010f1c0.h"

void FDtHist_NumberOfDispSlots_wrapper(struct o_1010a510_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    struct o_1010a420_v4 *ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (param_1->f_8f0 == 0)
    {
        goto L_1010a525;
    }
    ecx = param_1->f_8f0;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) FDtHist_NumberOfDispSlots(ecx, (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = (uint16_t)eax;
        return;
    }
L_1010a525:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_NumberOfDispSlots_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) FDtHist_NumberOfDispSlots_wrapper((struct o_1010a510_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
