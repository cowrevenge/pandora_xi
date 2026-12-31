/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f85f0 */
#define XI_TYPED
#include "YkWindows_GetMapResourceId_101f85f0.h"

uintptr_t YkWindows_GetMapResourceId(uintptr_t arg1)
{
    uint32_t ecx;
    if ((((struct o_103821f4 *)&g_103821f0.p_4)->a_0[(int32_t)((uint32_t)arg1)].f_0 & 0xfu) == 0u)
    {
        goto L_101f8634;
    }
    ecx = ((struct o_103821f4 *)&g_103821f0.p_4)->a_0[(int32_t)((uint32_t)arg1)].f_0 & 0xfu;
    if (ecx == 1u)
    {
        goto L_101f8627;
    }
    ecx = ecx - 1u;
    if (ecx == 1u)
    {
        goto L_101f861a;
    }
    return 0x1592u;
L_101f861a:;
    return ((uint32_t)((int16_t)((struct o_103821f8 *)&g_103821f0.p_8)->a_0[(int32_t)((uint32_t)arg1)].f_0)) + 0xd417u;
L_101f8627:;
    return ((uint32_t)((int16_t)((struct o_103821f8 *)&g_103821f0.p_8)->a_0[(int32_t)((uint32_t)arg1)].f_0)) + 0xd02fu;
L_101f8634:;
    return ((uint32_t)((int16_t)((struct o_103821f8 *)&g_103821f0.p_8)->a_0[(int32_t)((uint32_t)arg1)].f_0)) + 0x14c0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetMapResourceId(a0) ((uint32_t)(uintptr_t)YkWindows_GetMapResourceId((uintptr_t)(uintptr_t)(a0)))
