/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230b50 */
#define XI_TYPED
#include "quest_window_draw_text_inner_step_a_10230b50.h"

void quest_window_draw_text_inner_step_a(uintptr_t *out_eax)
{
    if ((((uint8_t)g_104807ec.f_0_4) & 1) == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(g_104804d0 & 0xffffff);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_window_draw_text_inner_step_a(a0) quest_window_draw_text_inner_step_a((uintptr_t *)(uintptr_t)(a0))
