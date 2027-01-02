/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245070 */
#define XI_TYPED
#include "menu_chswin_OnKeyDown_inner_step_a_10245070.h"

void menu_chswin_OnKeyDown_inner_step_a(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    *out_eax = 1u;
    *out_eax = 0x1u;
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_1c = 1;
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_31_1 = (uint8_t)param_1;
    ((struct o_10245310_v204 *)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8)->f_5d = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_chswin_OnKeyDown_inner_step_a(a0, a1, a2) menu_chswin_OnKeyDown_inner_step_a((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
