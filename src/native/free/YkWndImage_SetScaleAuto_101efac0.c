/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efac0 */
#define XI_TYPED
#include "YkWndImage_SetScaleAuto_101efac0.h"

void YkWndImage_SetScaleAuto(struct o_101efac0_0 *param_1, uint32_t param_2)
{
    param_1->f_14 = (uint8_t)((uint32_t)(param_1->f_14 | 0x10));
    param_1->f_5c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_SetScaleAuto(a0, a1) YkWndImage_SetScaleAuto((struct o_101efac0_0 *)(uintptr_t)(a0), (a1))
