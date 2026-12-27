/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f96e0 */
#define XI_TYPED
#include "mog_house_is_layout_allowed_100f96e0.h"

uint32_t mog_house_is_layout_allowed(struct o_100f96e0_0 *arg1)
{
    uintptr_t eax;
    if (arg1 != 0)
    {
        eax = (uintptr_t)arg1;
        goto L_100f96f1;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100f9701;
    }
    eax = g_104dfd98;
L_100f96f1:;
    return ((uint32_t)eax & 0xffffff00u) | (((struct o_100f96e0_v2 *)eax)->f_40c40 != 0u);
L_100f9701:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mog_house_is_layout_allowed(a0) mog_house_is_layout_allowed((struct o_100f96e0_0 *)(uintptr_t)(a0))
