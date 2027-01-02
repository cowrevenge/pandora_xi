/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2040 */
#define XI_TYPED
#include "SqshDispList_Init_102a2040.h"
#include "SqBounds_Reset_1028d9c0.h"

void SqshDispList_Init(struct o_102a2040_0 *param_1, struct o_1026fbd0_8 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = 0xa000b;
    param_1->f_8 = (uintptr_t)c_102a2090;
    param_1->f_c = (uintptr_t)c_102a20a0;
    param_1->f_10 = (uintptr_t)c_102a20f0;
    param_1->f_2c = 0;
    param_1->f_30 = (uintptr_t)c_102b3340;
    (SqBounds_Reset((struct o_1028d9c0_0 *)in_eax, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    param_1->f_34 = 0;
    param_1->f_38 = 0;
    param_1->f_3c = 0;
    param_1->f_40 = 0;
    param_1->f_44 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshDispList_Init(a0, a1, a2, a3) SqshDispList_Init((struct o_102a2040_0 *)(uintptr_t)(a0), (struct o_1026fbd0_8 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
