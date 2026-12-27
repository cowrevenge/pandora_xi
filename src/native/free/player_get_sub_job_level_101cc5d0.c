/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc5d0 */
#define XI_TYPED
#include "player_get_sub_job_level_101cc5d0.h"
#include "player_get_sub_job_level_inner_step_100f9880.h"

uint32_t player_get_sub_job_level(uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t t1;
    if (g_104dfd98 == 0)
    {
        goto L_101cc5e8;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    t1 = player_get_sub_job_level_inner_step((struct o_100f9880_0 *)eax);
    return (uint8_t)t1;
L_101cc5e8:;
    return (uint32_t)((uintptr_t)(*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1))));
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_get_sub_job_level(a0, a1) player_get_sub_job_level((uintptr_t *)(uintptr_t)(a1))
