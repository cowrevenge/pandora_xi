/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273d80 */
#define XI_TYPED
#include "Chasm_ApplyAtCurrentIndex_10273d80.h"

/* not converted yet: SqVec_GetInterpolated */
#ifdef XI_JUDGE32
#include "SqVec_GetInterpolated_10274390.h"
#ifdef XI_STACK
#define SqVec_GetInterpolated(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(SqVec_GetInterpolated)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define SqVec_GetInterpolated(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(SqVec_GetInterpolated)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t SqVec_GetInterpolated(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define SqVec_GetInterpolated(sp, ...) (SqVec_GetInterpolated)(__VA_ARGS__)
#endif
void Chasm_ApplyAtCurrentIndex(struct o_10273d80_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_ecx = (uintptr_t)param_1;
    uintptr_t iVar1;
    uint32_t uVar2;
    iVar1 = param_1->f_14;
    if (((uint32_t)iVar1 < 0) || (((int32_t)param_1->f_18) <= ((int32_t)iVar1)))
    {
        *out_eax = 0xffffffff;
        return;
    }
    uVar2 = ((uint32_t)SqVec_GetInterpolated(-20, (uintptr_t)param_1, iVar1, param_2, param_3, 0u, iVar1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx));
    *out_eax = uVar2;
    return;
}

#undef SqVec_GetInterpolated

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chasm_ApplyAtCurrentIndex(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Chasm_ApplyAtCurrentIndex((struct o_10273d80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
