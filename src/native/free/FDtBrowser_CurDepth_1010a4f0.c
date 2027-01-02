/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a4f0 */
#define XI_TYPED
#include "FDtBrowser_CurDepth_1010a4f0.h"

void FDtBrowser_CurDepth(struct o_1010a4f0_0 *param_1, uintptr_t *out_eax)
{
    uint16_t uVar1;
    uVar1 = 0;
    if (param_1->f_8f0 != 0)
    {
        uVar1 = param_1->f_8f0->f_44_2;
    }
    *out_eax = (uint32_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_CurDepth(a0, a1) FDtBrowser_CurDepth((struct o_1010a4f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
