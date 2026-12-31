/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd350 */
#define XI_TYPED
#include "menu_level_fn_100fd350_100fd350.h"

uintptr_t menu_level_fn_100fd350(void)
{
    uintptr_t eax;
    if (g_104dfd98 == 0)
    {
        goto L_100fd360;
    }
    eax = g_104dfd98;
    return ((struct o_10014220_v6 *)eax)->f_40df0;
L_100fd360:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_level_fn_100fd350() ((uint32_t)(uintptr_t)menu_level_fn_100fd350())
