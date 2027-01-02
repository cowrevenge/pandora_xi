/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ec10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqsnScene_SetItemFloat14_1028ec10.h"

void SqsnScene_SetItemFloat14(struct o_102789b0_3 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    double d1;
    d1 = (double)xi_as_f32((uint32_t)param_3);
    *(float *)((unsigned char *)(param_1->f_48) + XI_BY(0x14, 0x18) + ((int32_t)param_2) * XI_BY(44, 56)) = (float)((float)d1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_SetItemFloat14(a0, a1, a2, a3) SqsnScene_SetItemFloat14((struct o_102789b0_3 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
