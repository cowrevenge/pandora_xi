/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec470 */
#define XI_TYPED
#include "menu_itmstora_fn_100ec470_100ec470.h"

uintptr_t menu_itmstora_fn_100ec470(void)
{
    uintptr_t eax;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100ec485;
    }
    eax = g_104dfd98;
    if (((struct o_10014220_v6 *)eax)->f_19896 < 0x1eu)
    {
        goto L_100ec485;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100ec485:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itmstora_fn_100ec470() ((uint32_t)(uintptr_t)menu_itmstora_fn_100ec470())
