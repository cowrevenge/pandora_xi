/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9900 */
#define XI_TYPED
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step_100f9900.h"

uint32_t YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step(uintptr_t arg1)
{
    uintptr_t ecx;
    if (arg1 != 0)
    {
        ecx = arg1;
        goto L_100f9912;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100f991b;
    }
    ecx = g_104dfd98;
L_100f9912:;
    return ((struct o_100f9900_v2 *)ecx)->f_40de6;
L_100f991b:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step(a0) YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step((uintptr_t)(uintptr_t)(a0))
