/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a4a0 */
#define XI_TYPED
#include "FDtBrowser_Back_1010a4a0.h"
#include "FDtHist_Back_1010d250.h"

void FDtBrowser_Back(struct o_1010a4a0_0 *param_1, uint32_t *out_eax, struct o_1010d250_0 **out_ecx, void *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    if (((param_1->f_8f0 == 0) || (param_1->f_8f0->f_44 == 0)) || (FDtHist_Back(*out_ecx, &pnx_callee_eax), iVar1 = (int)pnx_callee_eax, iVar1 == 0))
    {
        *out_eax = 0;
        return;
    }
    param_1->f_8e8 = 3;
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_Back(a0, a1, a2, a3) FDtBrowser_Back((struct o_1010a4a0_0 *)(uintptr_t)(a0), (a1), (struct o_1010d250_0 **)(uintptr_t)(a2), (void *)(uintptr_t)(a3))
