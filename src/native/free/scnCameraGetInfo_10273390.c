/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273390 */
#define XI_TYPED
#include "scnCameraGetInfo_10273390.h"

void scnCameraGetInfo(uintptr_t param_1, uintptr_t *param_2, uintptr_t *param_3, uintptr_t *out_eax)
{
    *out_eax = param_1;
    if (param_1 == -1)
    {
        param_1 = g_1099b0f4;
    }
    if (param_2 != 0)
    {
        *param_2 = (uintptr_t)(&((struct o_1099b1d0 *)&g_1099b13c.p_94)->a_0[(int32_t)((uint32_t)param_1)]);
    }
    if (param_3 != 0)
    {
        *param_3 = (uintptr_t)(&g_1099b33c.a_0[(int32_t)((uint32_t)param_1)]);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define scnCameraGetInfo(a0, a1, a2, a3) scnCameraGetInfo((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
