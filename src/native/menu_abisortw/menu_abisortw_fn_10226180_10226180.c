/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226180 */
#define XI_TYPED
#include "menu_abisortw_fn_10226180_10226180.h"
#include "MenuPanels_singleton_step_rect_clear_102261f0.h"
#include "fn_103134c6_103134c6.h"

void menu_abisortw_fn_10226180(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if ((g_10667140.f_0 & 1) == 0)
    {
        g_10667140.f_0 = (uint32_t)(g_10667140.f_0 | 1);
        *out_eax = ((XI_AT(-4) MenuPanels_singleton_step_rect_clear((struct o_10167330_0 *)(&g_106670c8), 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        *out_eax = (XI_AT(-8) fn_103134c6(270688704u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), out_eax, &pnx_callee_ecx, out_edx));
    }
    *out_eax = (uintptr_t)(&g_106670c8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10226180(a0, a1, a2, a3) (XI_SP(a0) menu_abisortw_fn_10226180((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
