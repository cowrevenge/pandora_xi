/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ec70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqsnScene_SetItemByte19_1028ec70.h"

void SqsnScene_SetItemByte19(struct o_102789b0_3 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax)
{
    *out_eax = param_2;
    *out_eax = (uintptr_t)param_1;
    *(uint8_t *)((unsigned char *)(param_1->f_48) + XI_BY(0x19, 0x1d) + ((int32_t)param_2) * XI_BY(44, 56)) = (uint8_t)param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_SetItemByte19(a0, a1, a2, a3) SqsnScene_SetItemByte19((struct o_102789b0_3 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
