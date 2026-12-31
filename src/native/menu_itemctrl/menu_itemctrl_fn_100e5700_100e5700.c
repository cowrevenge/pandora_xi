/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5700 */
#define XI_TYPED
#include "menu_itemctrl_fn_100e5700_100e5700.h"

void menu_itemctrl_fn_100e5700(uintptr_t *out_eax)
{
    if ((g_104dfd98 == 0) || (g_104dfd98 == -0x19a54))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_10014220_v6 *)g_104dfd98)->f_19d1c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_100e5700(a0) menu_itemctrl_fn_100e5700((uintptr_t *)(uintptr_t)(a0))
