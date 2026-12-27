/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a510 */
#define XI_TYPED
#include "FDtHist_NumberOfDispSlots_wrapper_1010a510.h"

/* not converted yet: FDtHist_NumberOfDispSlots */
#ifdef XI_JUDGE32
#include "FDtHist_NumberOfDispSlots_1010f1c0.h"
#ifdef XI_STACK
#define FDtHist_NumberOfDispSlots(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(FDtHist_NumberOfDispSlots)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define FDtHist_NumberOfDispSlots(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(FDtHist_NumberOfDispSlots)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t FDtHist_NumberOfDispSlots(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FDtHist_NumberOfDispSlots(sp, ...) (FDtHist_NumberOfDispSlots)(__VA_ARGS__)
#endif
void FDtHist_NumberOfDispSlots_wrapper(struct o_1010a510_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint16_t uVar1;
    if (param_1->f_8f0 == 0)
    {
        *out_eax = 0;
        return;
    }
    uVar1 = ((uint32_t)FDtHist_NumberOfDispSlots(-4, (uintptr_t)((void *)(*out_ecx)), (uint32_t)(*out_edx), 0u, out_eax, out_edx));
    *out_eax = (uint32_t)uVar1;
    return;
}

#undef FDtHist_NumberOfDispSlots

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_NumberOfDispSlots_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) FDtHist_NumberOfDispSlots_wrapper((struct o_1010a510_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
