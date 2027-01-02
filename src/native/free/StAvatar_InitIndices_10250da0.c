/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250da0 */
#define XI_TYPED
#include "StAvatar_InitIndices_10250da0.h"

uint32_t StAvatar_InitIndices(uintptr_t arg1)
{
    if (arg1 != 0)
    {
        goto L_10250dae;
    }
    return 0xffffffffu;
L_10250dae:;
    ((struct o_10250da0_0 *)arg1)->f_0 = 1u;
    ((struct o_10250da0_0 *)arg1)->f_4 = 0xffffffffu;
    ((struct o_10250da0_0 *)arg1)->f_8 = 0xffffffffu;
    ((struct o_10250da0_0 *)arg1)->f_c = 0xffffffffu;
    ((struct o_10250da0_0 *)arg1)->f_10 = 0u;
    ((struct o_10250da0_0 *)arg1)->f_14 = 0u;
    ((struct o_10250da0_0 *)arg1)->f_18 = 0u;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_InitIndices(a0) StAvatar_InitIndices((uintptr_t)(uintptr_t)(a0))
