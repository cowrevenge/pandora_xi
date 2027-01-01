/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7430 */
#define XI_TYPED
#include "Yk_FindEntryIndex_101f7430.h"

uintptr_t Yk_FindEntryIndex(uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebx)
{
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    if (((struct o_103821f5 *)&g_103821f0.p_5)->a_0[0].f_0 == 0u)
    {
        eax = 0u;
        goto L_101f7479;
    }
    eax = 0u;
    ecx = (uintptr_t)(&g_103821f0);
    ebx = in_ebx;
L_101f7450:;
    if (((uint8_t)arg3) == 0u)
    {
        goto L_101f745b;
    }
    if (((struct o_101f7430_v2 *)ecx)->f_3 == 0u)
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_101f7430_v2 *)ecx)->f_3;
        goto L_101f746e;
    }
L_101f745b:;
    if ((uint32_t)((int16_t)((struct o_101f7430_v2 *)ecx)->f_0) != arg1)
    {
        ebx = (uint32_t)((int16_t)((struct o_101f7430_v2 *)ecx)->f_0);
        goto L_101f746e;
    }
    if (((uint8_t)arg3) != 0u)
    {
        goto L_101f747c;
    }
    if ((uint32_t)((int8_t)((struct o_101f7430_v2 *)ecx)->f_2) == arg2)
    {
        goto L_101f747c;
    }
    ebx = (uint32_t)((int8_t)((struct o_101f7430_v2 *)ecx)->f_2);
L_101f746e:;
    if (((struct o_101f7430_v2 *)ecx)[1].f_5 != 0u)
    {
        eax = eax + 1u;
        ebx = (((uint32_t)ebx) & 0xffffff00u) | ((struct o_101f7430_v2 *)ecx)[1].f_5;
        ecx = (uintptr_t)((((struct o_101f7430_v2 *)ecx) + (1)));
        goto L_101f7450;
    }
    eax = eax + 1u;
L_101f7479:;
    eax = 0xffffffffu;
L_101f747c:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Yk_FindEntryIndex(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Yk_FindEntryIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
