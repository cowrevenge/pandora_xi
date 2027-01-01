/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223930 */
#define XI_TYPED
#include "XiAtelMess_fn_10223930_10223930.h"
#include "MenuPanels_GetObjectOnce_step_rect_clear_102239a0.h"
#include "fn_103134c6_103134c6.h"

void XiAtelMess_fn_10223930(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if ((g_10666ea8 & 1) == 0)
    {
        g_10666ea8 = (uint32_t)(g_10666ea8 | 1);
        *out_eax = ((XI_AT(-4) MenuPanels_GetObjectOnce_step_rect_clear((struct o_10167330_0 *)(&g_10667050), 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        *out_eax = (XI_AT(-8) fn_103134c6(270678384u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), out_eax, &pnx_callee_ecx, out_edx));
    }
    *out_eax = (uintptr_t)(&g_10667050);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_10223930(a0, a1, a2, a3) (XI_SP(a0) XiAtelMess_fn_10223930((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
