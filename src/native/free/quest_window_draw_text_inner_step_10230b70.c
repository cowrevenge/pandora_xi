/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230b70 */
#define XI_TYPED
#include "quest_window_draw_text_inner_step_10230b70.h"

uint32_t quest_window_draw_text_inner_step(void)
{
    uint32_t al = g_104807ec.f_0_1 & 1u;
    uint32_t ecx = g_104804d4.f_0_4;
    return al ? ecx : 0u;
    return 0u;
}
