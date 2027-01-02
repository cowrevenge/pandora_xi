/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ceb40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkFurniture_GetZSize_101ceb40.h"

void YkFurniture_GetZSize(struct o_101ceaf0_0 *param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x20, 0x40))))
    {
        case 0:
            ;
        case 2:
            *out_eax = (uint32_t)((uint32_t)param_1->f_f0->a_0[0].f_5_1);
            return;
        case 1:
            ;
        case 3:
            *out_eax = (uint32_t)((uint32_t)param_1->f_f0->a_0[0].f_4_1);
            return;
        default:
            *out_eax = (uintptr_t)param_1;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_GetZSize(a0, a1) YkFurniture_GetZSize((struct o_101ceaf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
