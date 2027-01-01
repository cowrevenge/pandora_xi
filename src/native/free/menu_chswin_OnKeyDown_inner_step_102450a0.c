/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102450a0 */
#define XI_TYPED
#include "menu_chswin_OnKeyDown_inner_step_102450a0.h"

uint32_t menu_chswin_OnKeyDown_inner_step(uint32_t param_1)
{
    uintptr_t t1;
    t1 = g_10669080;
    ((struct o_10164b80_v91 *)t1)->f_1c = 1u;
    ((struct o_10164b80_v91 *)g_10669080)->f_30 = (uint8_t)((uint8_t)param_1);
    ((struct o_1012f620_v20 *)((struct o_10164b80_v91 *)g_10669080)->f_8)->f_5d = (uint8_t)1u;
    return 1u;
}
