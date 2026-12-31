/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6000 */
#define XI_TYPED
#include "YkMyroom_fn_101d6000_101d6000.h"

uint32_t YkMyroom_fn_101d6000(void)
{
    uintptr_t eax;
    if (g_104dfd98 == 0)
    {
        goto L_101d601b;
    }
    eax = g_104dfd98;
    if (((struct o_10014220_v6 *)eax)->f_3c350_4 != 0x118u)
    {
        goto L_101d601b;
    }
    return 1u;
L_101d601b:;
    return 0u;
    return (uint32_t)eax;
}
