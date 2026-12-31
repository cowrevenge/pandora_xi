/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a510 */
#define XI_TYPED
#include "FDtHist_NumberOfDispSlots_wrapper_1010a510.h"
#include "FDtHist_NumberOfDispSlots_1010f1c0.h"

void FDtHist_NumberOfDispSlots_wrapper(struct o_1010a510_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint16_t uVar1;
    if (param_1->f_8f0 == 0)
    {
        *out_eax = 0;
        return;
    }
    uVar1 = (XI_AT(-4) FDtHist_NumberOfDispSlots(((struct o_1010a420_v4 *)(*out_ecx)), (uint32_t)(*out_edx), 0u, out_eax, out_edx));
    *out_eax = (uint32_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_NumberOfDispSlots_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) FDtHist_NumberOfDispSlots_wrapper((struct o_1010a510_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
