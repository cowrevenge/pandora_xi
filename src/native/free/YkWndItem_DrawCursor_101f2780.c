/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f2780 */
#define XI_TYPED
#include "YkWndItem_DrawCursor_101f2780.h"

uint32_t YkWndItem_DrawCursor(struct o_101f2780_0 *param_1)
{
    param_1->f_8c = 0u;
    param_1->f_89 = (uint8_t)0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_DrawCursor(a0) YkWndItem_DrawCursor((struct o_101f2780_0 *)(uintptr_t)(a0))
