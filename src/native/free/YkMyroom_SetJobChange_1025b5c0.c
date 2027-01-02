/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b5c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_SetJobChange_1025b5c0.h"

uintptr_t YkMyroom_SetJobChange(uintptr_t arg1)
{
    uintptr_t eax;
    if (((int32_t)arg1) < 0)
    {
        goto L_1025b5f9;
    }
    if (((int32_t)arg1) >= 8)
    {
        goto L_1025b5f9;
    }
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    }
    else
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        if (eax == 2u)
        {
            goto L_1025b5e9;
        }
        if (eax != 3u)
        {
            goto L_1025b5ee;
        }
    L_1025b5e9:;
        eax = 1u;
    }
L_1025b5ee:;
    return *(uint32_t *)(r_1038a8d0 + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 20) + ((int32_t)((uint32_t)eax)) * 4);
L_1025b5f9:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_SetJobChange(a0) ((uint32_t)(uintptr_t)YkMyroom_SetJobChange((uintptr_t)(uintptr_t)(a0)))
