/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a470 */
#define XI_TYPED
#include "FDtBrowser_GotoNext_1010a470.h"

/* not converted yet: FDtHist_GotoNext */
#ifdef XI_JUDGE32
#include "FDtHist_GotoNext_1010d5b0.h"
#ifdef XI_STACK
#define FDtHist_GotoNext(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(FDtHist_GotoNext)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define FDtHist_GotoNext(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(FDtHist_GotoNext)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t FDtHist_GotoNext(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FDtHist_GotoNext(sp, ...) (FDtHist_GotoNext)(__VA_ARGS__)
#endif
void FDtBrowser_GotoNext(struct o_1010a470_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uintptr_t)((void *)(*out_ecx));
    uintptr_t iVar1;
    if (((int32_t)param_1->f_8f0) != 0)
    {
        iVar1 = FDtHist_GotoNext(-12, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), out_edx);
        if (iVar1 != 0)
        {
            param_1->f_8e8 = 3;
            *out_eax = iVar1;
            return;
        }
    }
    *out_eax = 0;
    return;
}

#undef FDtHist_GotoNext

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_GotoNext(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FDtBrowser_GotoNext((struct o_1010a470_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
