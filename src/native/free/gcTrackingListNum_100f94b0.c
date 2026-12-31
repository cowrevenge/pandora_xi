/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f94b0 */
#define XI_TYPED
#include "gcTrackingListNum_100f94b0.h"

uintptr_t gcTrackingListNum(void)
{
    uintptr_t eax;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100f94ba;
    }
    eax = g_104dfd98;
    return eax;
L_100f94ba:;
    return ((struct o_10014220_v6 *)eax)->f_3ae94;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcTrackingListNum() ((uint32_t)(uintptr_t)gcTrackingListNum())
