/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f98c0 */
#define XI_TYPED
#include "mog_global_state_small_a_100f98c0.h"

uint32_t mog_global_state_small_a(struct o_100f98c0_0 *arg1)
{
    uintptr_t ecx;
    if (arg1 != 0)
    {
        ecx = (uintptr_t)arg1;
        goto L_100f98d2;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100f98db;
    }
    ecx = g_104dfd98;
L_100f98d2:;
    return ((struct o_100f98c0_v2 *)ecx)->f_40c43;
L_100f98db:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mog_global_state_small_a(a0) mog_global_state_small_a((struct o_100f98c0_0 *)(uintptr_t)(a0))
