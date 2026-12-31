/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102acf60 */
#define XI_TYPED
#include "SqshCurves_Init_102acf60.h"
#include "SqBounds_Reset_1028d9c0.h"

void SqshCurves_Init(struct o_102acf60_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = 0xa0002;
    param_1->f_8 = (uintptr_t)c_102acfd0;
    param_1->f_c = (uintptr_t)c_102acfe0;
    param_1->f_10 = (uintptr_t)c_102ad0b0;
    param_1->f_2c = (uintptr_t)c_10291280;
    param_1->f_30 = (uintptr_t)c_102b3500;
    (SqBounds_Reset((struct o_1028d9c0_0 *)(&param_1->f_14), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    param_1->f_34 = 0;
    param_1->f_38 = 0;
    param_1->f_3c = 0;
    param_1->f_40 = (uintptr_t)c_102ad790;
    param_1->f_44 = 0;
    param_1->f_48 = 0;
    param_1->f_50 = 0;
    param_1->a_54[0] = 0x3f800000;
    param_1->a_54[1] = 0;
    param_1->f_5c = 0;
    param_1->f_60 = 0;
    param_1->f_64 = 0;
    param_1->f_68 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_Init(a0, a1, a2, a3) SqshCurves_Init((struct o_102acf60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
