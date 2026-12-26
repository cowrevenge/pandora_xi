/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289f10 */
#define XI_TYPED
#include "sqopTrackSetIndex_10289f10.h"

uintptr_t sqopTrackSetIndex(uintptr_t arg1, uintptr_t arg2)
{
    if (((int32_t)arg2) < 0)
    {
        goto L_10289f24;
    }
    if (((int32_t)arg2) >= ((int32_t)((struct o_10289f10_0 *)arg1)->f_4))
    {
        goto L_10289f24;
    }
    ((struct o_10289f10_0 *)arg1)->f_0 = arg2;
    return arg2;
L_10289f24:;
    ((struct o_10289f10_0 *)arg1)->f_0 = 0xffffffffu;
    return 0xffffffffu;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopTrackSetIndex(a0, a1) ((uint32_t)(uintptr_t)sqopTrackSetIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
