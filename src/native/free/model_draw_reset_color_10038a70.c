/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038a70 */
#define XI_TYPED
#include "model_draw_reset_color_10038a70.h"

uintptr_t model_draw_reset_color(uintptr_t in_eax)
{
    g_1047b954 = 0x80808080u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define model_draw_reset_color(a0) ((uint32_t)(uintptr_t)model_draw_reset_color((uintptr_t)(uintptr_t)(a0)))
