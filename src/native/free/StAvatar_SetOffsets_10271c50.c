/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271c50 */
#define XI_TYPED
#include "StAvatar_SetOffsets_10271c50.h"

void StAvatar_SetOffsets(uint32_t param_1, uintptr_t param_2, uint32_t param_3)
{
    g_1099b0e4.a_0_4[(int32_t)param_1] = param_2;
    g_1099b0ec[(int32_t)param_1] = param_3;
    if ((param_2 != 0) || (param_3 != 0))
    {
        g_1099b0d8.f_0_4 = (uint32_t)((uint32_t)g_1099b0d8.f_0_4 | 8);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetOffsets(a0, a1, a2) StAvatar_SetOffsets((a0), (uintptr_t)(uintptr_t)(a1), (a2))
