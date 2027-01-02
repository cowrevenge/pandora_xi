/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102450a0 */
#define XI_TYPED
#include "menu_chswin_OnKeyDown_inner_step_102450a0.h"

uint32_t menu_chswin_OnKeyDown_inner_step(uint32_t param_1)
{
    uintptr_t t1;
    t1 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    ((struct o_10164b80_v91 *)t1)->f_1c = 1u;
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_30_1 = (uint8_t)((uint8_t)param_1);
    ((struct o_10245310_v204 *)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8)->f_5d = (uint8_t)1u;
    return 1u;
}
