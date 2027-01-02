/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084160 */
#define XI_TYPED
#include "XiActor_SetDebugName_10084160.h"

void XiActor_SetDebugName(uintptr_t self, uintptr_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (((struct o_10001520_v99 *)g_104568fc)->f_9_1 == 0u)
    {
        eax = arg1;
        ecx = self;
    L_10084178:;
        t1 = ((struct o_10001240_v247 *)eax)->f_0;
        *(uint8_t *)((uintptr_t)((struct o_10001240_v247 *)eax) + self - arg1 + 184) = (uint8_t)((uint8_t)t1);
        if (((uint8_t)t1) != 0u)
        {
            eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
            ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
            goto L_10084178;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SetDebugName(a0, a1) XiActor_SetDebugName((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
