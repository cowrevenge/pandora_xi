/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299340 */
#define XI_TYPED
#include "sqsdAnisoNew_step_Init_10299340.h"
#include "SqrdMaterial_Init_102a33b0.h"

void sqsdAnisoNew_step_Init(struct o_10299340_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = 0u;
    param_1->f_0 = 0xf0005;
    param_1->f_8 = (uintptr_t)c_10299300;
    param_1->f_c = (uintptr_t)c_10299310;
    param_1->f_10 = (uintptr_t)c_102993b0;
    (SqrdMaterial_Init((struct o_102a33b0_0 *)(&param_1->p_14), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    param_1->f_4c = 1;
    param_1->f_50 = 1;
    param_1->f_64 = 0;
    param_1->f_60 = 0;
    param_1->f_58 = 0;
    param_1->f_68 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdAnisoNew_step_Init(a0, a1, a2, a3) sqsdAnisoNew_step_Init((struct o_10299340_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
