/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f4e0 */
#define XI_TYPED
#include "SqsnScene_DrawMatrixShape_1028f4e0.h"

/* not converted yet: sqgxMatrixShape */
#ifdef XI_JUDGE32
#include "sqgxMatrixShape_10283e20.h"
#define sqgxMatrixShape(a0, a1, a2, a3) (sqgxMatrixShape)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqgxMatrixShape(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: SqsnScene_DrawPassByKind */
#ifdef XI_JUDGE32
#include "SqsnScene_DrawPassByKind_102a1f40.h"
#ifdef XI_STACK
#define SqsnScene_DrawPassByKind(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(SqsnScene_DrawPassByKind)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define SqsnScene_DrawPassByKind(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(SqsnScene_DrawPassByKind)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t SqsnScene_DrawPassByKind(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqsnScene_DrawPassByKind(sp, ...) (SqsnScene_DrawPassByKind)(__VA_ARGS__)
#endif
void SqsnScene_DrawMatrixShape(void *param_1, struct o_1028f4e0_1 *param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (sqgxMatrixShape((*out_eax), (*out_eax), &pnx_callee_ecx, out_edx), 0u);
    *out_eax = SqsnScene_DrawPassByKind(-16, 0x0u, (uintptr_t)param_2->f_18, (uintptr_t)param_2, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, (uintptr_t)param_2->f_18, (uintptr_t)param_2, &pnx_callee_ecx, out_edx);
    return;
}

#undef sqgxMatrixShape
#undef SqsnScene_DrawPassByKind

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_DrawMatrixShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) SqsnScene_DrawMatrixShape((void *)(uintptr_t)(a0), (struct o_1028f4e0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
