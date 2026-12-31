/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a4a0 */
#define XI_TYPED
#include "FDtBrowser_Back_1010a4a0.h"

/* not converted yet: FDtHist_Back */
#ifdef XI_JUDGE32
#include "FDtHist_Back_1010d250.h"
#define FDtHist_Back(a0, a1) (FDtHist_Back)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void FDtHist_Back(uintptr_t, uintptr_t *);
#endif
void FDtBrowser_Back(struct o_1010a4a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    if (((param_1->f_8f0 == 0) || (param_1->f_8f0->f_44 == 0)) || (FDtHist_Back((uintptr_t)((struct o_1010a4a0_2 *)(*out_ecx)), &pnx_callee_eax), iVar1 = (int)((uint32_t)pnx_callee_eax), iVar1 == 0))
    {
        *out_eax = 0;
        return;
    }
    param_1->f_8e8 = 3;
    *out_eax = iVar1;
    return;
}

#undef FDtHist_Back

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_Back(a0, a1, a2, a3) FDtBrowser_Back((struct o_1010a4a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
