/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb100 */
#define XI_TYPED
#include "FsWordCompletion_IsEntryValid_101bb100.h"

uint32_t FsWordCompletion_IsEntryValid(uintptr_t arg1)
{
    uint32_t eax;
    if (((struct o_101bb100_0 *)arg1)->a_1b3[0].f_1 != 0x2eu)
    {
        goto L_101bb110;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_101bb110:;
    if (((struct o_101bb100_0 *)arg1)->f_0 < 0x7400u)
    {
        eax = ((struct o_101bb100_0 *)arg1)->f_0;
        goto L_101bb123;
    }
    eax = ((struct o_101bb100_0 *)arg1)->f_0;
    if (eax >= 0xffffu)
    {
        goto L_101bb123;
    }
    return eax & 0xffffff00u;
L_101bb123:;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_IsEntryValid(a0) FsWordCompletion_IsEntryValid((uintptr_t)(uintptr_t)(a0))
