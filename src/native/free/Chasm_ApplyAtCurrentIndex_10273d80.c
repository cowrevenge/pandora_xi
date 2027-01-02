/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273d80 */
#define XI_TYPED
#include "Chasm_ApplyAtCurrentIndex_10273d80.h"
#include "SqVec_GetInterpolated_10274390.h"

void Chasm_ApplyAtCurrentIndex(struct o_10273d80_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t t1;
    if (((int32_t)param_1->f_14) < 0)
    {
        eax = param_1->f_14;
        goto L_10273da5;
    }
    eax = param_1->f_14;
    if (((int32_t)eax) >= ((int32_t)param_1->f_18))
    {
        goto L_10273da5;
    }
    *out_eax = eax;
    t1 = (XI_AT(-20) SqVec_GetInterpolated((struct o_100013c0_t3 *)param_3, (struct o_10005a40_v6463 *)param_1, (struct o_100013c0_t3 *)param_2, (*out_eax), reg_esi, eax, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    eax = t1;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_10273da5:;
    {
        *out_eax = 0xffffffffu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chasm_ApplyAtCurrentIndex(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Chasm_ApplyAtCurrentIndex((struct o_10273d80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
