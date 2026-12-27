/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7480 */
#define XI_TYPED
#include "YkWindows_GetEntryCode_101f7480.h"

uintptr_t YkWindows_GetEntryCode(uintptr_t arg1)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t zf;
    if (((int8_t)((struct o_103821f6 *)&g_103821f0.p_6)->a_0[(int32_t)((uint32_t)arg1)].f_0) >= 0)
    {
        ecx = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_103821f6 *)&g_103821f0.p_6)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        zf = ((struct o_103821f6 *)&g_103821f0.p_6)->a_0[(int32_t)((uint32_t)arg1)].f_0 == 0u;
        goto L_101f74a0;
    }
    return 0x17fu;
L_101f74a0:;
    if (!zf)
    {
        goto L_101f74a8;
    }
    return 0x180u;
L_101f74a8:;
    if ((((struct o_103821f4 *)&g_103821f0.p_4)->a_0[(int32_t)((uint32_t)arg1)].f_0 & 0xf0u) == 0u)
    {
        goto L_101f74d7;
    }
    eax = ((struct o_103821f4 *)&g_103821f0.p_4)->a_0[(int32_t)((uint32_t)arg1)].f_0 & 0xf0u;
    if (eax == 0x10u)
    {
        goto L_101f74ce;
    }
    if (eax == 0x20u)
    {
        goto L_101f74c5;
    }
    return 0x180u;
L_101f74c5:;
    return ((uint32_t)((int8_t)ecx)) + 0x8fdu;
L_101f74ce:;
    return ((uint32_t)((int8_t)ecx)) + 0x73fu;
L_101f74d7:;
    return ((uint32_t)((int8_t)ecx)) + 0x180u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetEntryCode(a0) ((uint32_t)(uintptr_t)YkWindows_GetEntryCode((uintptr_t)(uintptr_t)(a0)))
