/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6ca0 */
#define XI_TYPED
#include "YkWndConquestMain_Close_101e6ca0.h"

uintptr_t YkWndConquestMain_Close(uintptr_t arg1, uint32_t arg2)
{
    uint32_t eax;
    eax = 0u;
L_101e6ca6:;
    if ((uint32_t)((int16_t)g_1037f632.a_0[(int32_t)eax].f_0) == arg1)
    {
        goto L_101e6cbd;
    }
    if (((int32_t)(eax + 1u)) < 146)
    {
        eax = eax + 1u;
        goto L_101e6ca6;
    }
    eax = eax + 1u;
L_101e6cba:;
    return eax & 0xffffff00u;
L_101e6cbd:;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101e6cd0;
    }
    if (((struct o_1037f634 *)&g_1037f632.a_0[0].p_2)->a_0[(int32_t)eax].f_0 == 0xffffu)
    {
        goto L_101e6cba;
    }
L_101e6cd0:;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_Close(a0, a1) ((uint32_t)(uintptr_t)YkWndConquestMain_Close((uintptr_t)(uintptr_t)(a0), (a1)))
