/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ede0 */
#define XI_TYPED
#include "SqsnScene_LayerAddItem_wrapper_1028ede0.h"

/* not converted yet: SqsnScene_LayerAddItem */
#ifdef XI_JUDGE32
#include "SqsnScene_LayerAddItem_1028ee00.h"
#ifdef XI_STACK
#define SqsnScene_LayerAddItem(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(SqsnScene_LayerAddItem)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define SqsnScene_LayerAddItem(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(SqsnScene_LayerAddItem)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t SqsnScene_LayerAddItem(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, struct o_10101360_v49 *, uintptr_t *);
#define SqsnScene_LayerAddItem(sp, ...) (SqsnScene_LayerAddItem)(__VA_ARGS__)
#endif
void SqsnScene_LayerAddItem_wrapper(struct o_10101360_v49 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0;
    *out_eax = (uintptr_t)param_4;
    *out_ecx = (uintptr_t)param_3;
    *out_edx = (uintptr_t)param_2;
    *out_eax = SqsnScene_LayerAddItem(-24, (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)param_3, (uintptr_t)param_4, 0, 0, (uintptr_t)(*out_edx), 0, param_1, &pnx_callee_ecx);
    return;
}

#undef SqsnScene_LayerAddItem

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_LayerAddItem_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SqsnScene_LayerAddItem_wrapper((struct o_10101360_v49 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))