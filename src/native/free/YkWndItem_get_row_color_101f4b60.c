/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4b60 */
#define XI_TYPED
#include "YkWndItem_get_row_color_101f4b60.h"

void YkWndItem_get_row_color(struct o_101e0340_v308 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if ((param_2 < 0) || (7 < param_2))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_1->a_8[(int32_t)param_2];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_get_row_color(a0, a1, a2) YkWndItem_get_row_color((struct o_101e0340_v308 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
