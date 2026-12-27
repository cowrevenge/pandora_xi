/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae9b0 */
#define XI_TYPED
#include "SetViewMode_100ae9b0.h"
#include "XiControlActor_IsFirstPersonView_100a8cc0.h"

uint32_t SetViewMode(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    if ((g_10480af0[(int32_t)(g_10485f7a.f_0_4)] == 0) || ((((uint32_t)((struct o_1007a440_v17 *)g_10480af0[(int32_t)(g_10485f7a.f_0_4)])->f_120 >> 9) & 1) == 0))
    {
        return 0;
    }
    return XiControlActor_IsFirstPersonView((uint32_t)(*out_ecx), &pnx_callee_ecx);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetViewMode(a0, a1, a2, a3) SetViewMode((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
