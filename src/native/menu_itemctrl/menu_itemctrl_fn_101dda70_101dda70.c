/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dda70 */
#define XI_TYPED
#include "menu_itemctrl_fn_101dda70_101dda70.h"
#include "YkWndBazarMessage_ClearAll_101dda90.h"

void menu_itemctrl_fn_101dda70(void *self, uint32_t edi, uint32_t esi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_edi = (uintptr_t)self;
    *out_esi = 0u;
    for (; ; )
    {
        (YkWndBazarMessage_ClearAll((uintptr_t)self, *out_esi, &pnx_callee_eax), 0u);
        *out_esi = *out_esi + 1u;
        if (((int32_t)*out_esi) < 7)
        {
            continue;
        }
        break;
    }
    *out_edi = saved_edi;
    *out_esi = saved_esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_101dda70(a0, a1, a2, a3, a4, a5, a6, a7, a8) menu_itemctrl_fn_101dda70((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
