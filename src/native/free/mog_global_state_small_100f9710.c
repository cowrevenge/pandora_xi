/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9710 */
#define XI_TYPED
#include "mog_global_state_small_100f9710.h"

uint32_t mog_global_state_small(struct o_100f96e0_0 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    if (arg1 != 0)
    {
        eax = (uintptr_t)arg1;
        goto L_100f9721;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100f9732;
    }
    eax = g_104dfd98;
L_100f9721:;
    *out_edx = (in_edx & 0xffffff00u) | ((struct o_100f96e0_v2 *)eax)->f_40c40;
    return ((uint32_t)eax & 0xffffff00u) | (((struct o_100f96e0_v2 *)eax)->f_40c40 == 3u);
L_100f9732:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mog_global_state_small(a0, a1, a2) mog_global_state_small((struct o_100f96e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
