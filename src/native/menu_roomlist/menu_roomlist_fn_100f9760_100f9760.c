/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9760 */
#define XI_TYPED
#include "menu_roomlist_fn_100f9760_100f9760.h"

void menu_roomlist_fn_100f9760(uintptr_t param_1, uintptr_t *out_eax)
{
    if ((param_1 == 0) && (param_1 = g_104dfd98, g_104dfd98 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((struct o_100f9760_v1 *)param_1)->f_3c43a;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_100f9760(a0, a1) menu_roomlist_fn_100f9760((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
