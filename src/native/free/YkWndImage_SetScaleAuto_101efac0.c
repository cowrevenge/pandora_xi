/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efac0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndImage_SetScaleAuto_101efac0.h"

uintptr_t YkWndImage_SetScaleAuto(struct o_101efac0_0 *param_1, uintptr_t param_2)
{
    uint32_t t1;
    t1 = param_1->a_0[0].f_14_1;
    param_1->a_0[0].f_14_1 = (uint8_t)((uint8_t)(t1 | 0x10u));
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x5c, 0xb8)) = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_SetScaleAuto(a0, a1) ((uint32_t)(uintptr_t)YkWndImage_SetScaleAuto((struct o_101efac0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
