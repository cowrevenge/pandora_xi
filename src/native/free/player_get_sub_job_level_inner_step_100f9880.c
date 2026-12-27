/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9880 */
#define XI_TYPED
#include "player_get_sub_job_level_inner_step_100f9880.h"

uint32_t player_get_sub_job_level_inner_step(struct o_100f9880_0 *arg1)
{
    uintptr_t ecx;
    if (arg1 != 0)
    {
        ecx = (uintptr_t)arg1;
        goto L_100f9892;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100f989b;
    }
    ecx = g_104dfd98;
L_100f9892:;
    return ((struct o_100f9880_v2 *)ecx)->f_40c42;
L_100f989b:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_get_sub_job_level_inner_step(a0) player_get_sub_job_level_inner_step((struct o_100f9880_0 *)(uintptr_t)(a0))
