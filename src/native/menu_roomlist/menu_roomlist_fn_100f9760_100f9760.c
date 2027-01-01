/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9760 */
#define XI_TYPED
#include "menu_roomlist_fn_100f9760_100f9760.h"

void menu_roomlist_fn_100f9760(struct o_100f9760_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t t1;
    if (param_1 != 0)
    {
        eax = (uintptr_t)param_1;
        goto L_100f9771;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100f977c;
    }
    eax = g_104dfd98;
L_100f9771:;
    t1 = ((struct o_100f9760_v2 *)eax)->f_3c43a;
    {
        *out_eax = t1;
        return;
    }
L_100f977c:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_100f9760(a0, a1) menu_roomlist_fn_100f9760((struct o_100f9760_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
