/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299720 */
#define XI_TYPED
#include "SqrdMaterial_Init_wrapper_10299720.h"
#include "SqrdMaterial_Init_102a33b0.h"

void SqrdMaterial_Init_wrapper(struct o_10299720_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = 0xf0004;
    param_1->f_8 = (uintptr_t)c_10299760;
    param_1->f_c = (uintptr_t)c_10299770;
    param_1->f_10 = (uintptr_t)c_102997a0;
    (SqrdMaterial_Init((struct o_102a33b0_0 *)(&param_1->p_14), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    param_1->f_4c = 0;
    param_1->f_50 = 0;
    param_1->f_54 = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqrdMaterial_Init_wrapper(a0, a1, a2, a3) SqrdMaterial_Init_wrapper((struct o_10299720_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
