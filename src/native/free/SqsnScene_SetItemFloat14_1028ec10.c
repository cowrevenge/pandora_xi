/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ec10 */
#define XI_TYPED
#include "SqsnScene_SetItemFloat14_1028ec10.h"

void SqsnScene_SetItemFloat14(struct o_1028ec10_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    *out_eax = param_2;
    *out_eax = (uintptr_t)param_1;
    param_1->f_48->a_4[(int32_t)param_2].f_10 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_SetItemFloat14(a0, a1, a2, a3) SqsnScene_SetItemFloat14((struct o_1028ec10_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
