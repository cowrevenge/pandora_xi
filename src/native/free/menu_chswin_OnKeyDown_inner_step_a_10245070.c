/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245070 */
#define XI_TYPED
#include "menu_chswin_OnKeyDown_inner_step_a_10245070.h"

void menu_chswin_OnKeyDown_inner_step_a(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = g_10669080;
    *out_eax = 1u;
    *out_eax = 0x1u;
    ((struct o_10164b80_v91 *)g_10669080)->f_1c = 1;
    ((struct o_10164b80_v91 *)g_10669080)->f_31 = (uint8_t)param_1;
    ((struct o_1012f620_v20 *)((struct o_10164b80_v91 *)g_10669080)->f_8)->f_5d = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_chswin_OnKeyDown_inner_step_a(a0, a1, a2) menu_chswin_OnKeyDown_inner_step_a((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
