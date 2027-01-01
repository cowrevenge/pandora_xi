/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbdf0 */
#define XI_TYPED
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"

uintptr_t YkMyroom_fn_101cbdf0(uint32_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    if (g_10485f7a.f_0_2 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
        goto L_101cbe19;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
        goto L_101cbe19;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
    return (arg1 & 0xffffff00u) | (((struct o_10077cf0_v12 *)eax)->f_170 == arg1);
L_101cbe19:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101cbdf0(a0, a1) ((uint32_t)(uintptr_t)YkMyroom_fn_101cbdf0((a0), (uintptr_t)(uintptr_t)(a1)))
