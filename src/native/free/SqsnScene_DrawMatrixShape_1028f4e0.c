/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f4e0 */
#define XI_TYPED
#include "SqsnScene_DrawMatrixShape_1028f4e0.h"
#include "SqsnScene_DrawPassByKind_102a1f40.h"
#include "sqgxMatrixShape_10283e20.h"

void SqsnScene_DrawMatrixShape(struct o_1028f4e0_0 *param_1, struct o_1028f4e0_1 *param_2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uint32_t t2;
    struct o_10001520_v178 *t3;
    t1 = param_2->f_4;
    sqgxMatrixShape(t1, (*out_eax), out_ecx, out_edx);
    t2 = param_1->f_18 + (param_1->f_1c * 0xcu);
    t3 = param_2->f_18;
    (XI_AT(-24) SqsnScene_DrawPassByKind(0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, (uintptr_t)t3, (struct o_102993d0_t3 **)param_2, out_ecx, out_edx));
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_DrawMatrixShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) SqsnScene_DrawMatrixShape((struct o_1028f4e0_0 *)(uintptr_t)(a0), (struct o_1028f4e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
