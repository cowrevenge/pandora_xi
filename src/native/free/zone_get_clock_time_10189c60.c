/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189c60 */
#define XI_TYPED
#include "zone_get_clock_time_10189c60.h"

void zone_get_clock_time(struct o_10004ed0_0 *arg1)
{
    uintptr_t ecx;
    if (((struct o_10001520_v99 *)g_104568fc)->f_9_1 == 0u)
    {
        goto L_10189c85;
    }
    if (((int32_t)(*(uint32_t *)&((struct o_1003d9a0_v19 *)g_1065cb04)->f_1c8)) < 0)
    {
        goto L_10189c85;
    }
    ecx = *(uint32_t *)&((struct o_1003d9a0_v19 *)g_1065cb04)->f_1c8;
    arg1->f_0 = ecx;
    return;
L_10189c85:;
    arg1->f_0 = *(uint32_t *)&g_1065cb18;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define zone_get_clock_time(a0) zone_get_clock_time((struct o_10004ed0_0 *)(uintptr_t)(a0))
