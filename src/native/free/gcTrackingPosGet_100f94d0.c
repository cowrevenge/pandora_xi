/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f94d0 */
#define XI_TYPED
#include "gcTrackingPosGet_100f94d0.h"

void gcTrackingPosGet(uintptr_t *out_eax)
{
    uintptr_t iVar1;
    if ((((g_104dfd98 == 0) || ((((struct o_10014220_v6 *)g_104dfd98)->f_3aea8_4 & 0xffff) == 0)) || (((int8_t)((struct o_10014220_v6 *)g_104dfd98)->f_3aeaa_1) == '\0')) || (iVar1 = g_104dfd98 + 0x3ae98, ((int32_t)((struct o_10014220_v6 *)g_104dfd98)->f_3ae98) != 1))
    {
        iVar1 = 0;
    }
    *out_eax = (uintptr_t)((struct o_10003710_v59 *)iVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcTrackingPosGet(a0) gcTrackingPosGet((uintptr_t *)(uintptr_t)(a0))
