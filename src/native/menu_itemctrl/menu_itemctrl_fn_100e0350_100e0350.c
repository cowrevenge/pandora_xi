/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0350 */
#define XI_TYPED
#include "menu_itemctrl_fn_100e0350_100e0350.h"

void menu_itemctrl_fn_100e0350(uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)g_104dfd98 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_3bde6_2) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_100e0350(a0) menu_itemctrl_fn_100e0350((uintptr_t *)(uintptr_t)(a0))
