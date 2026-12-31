/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129d00 */
#define XI_TYPED
#include "CTkMsgWinData_fn_10129d00_10129d00.h"

uintptr_t CTkMsgWinData_fn_10129d00(uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    if (g_1036e6e8.f_0 == 0u)
    {
        edx = in_edx;
        goto L_10129d25;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_1036e6e8.f_0;
    ecx = 0u;
L_10129d10:;
    if (((uint8_t)eax) == ((uint32_t)((int16_t)arg1)))
    {
        goto L_10129d2b;
    }
    eax = (uint8_t)eax;
    if (((struct o_1036e6f0 *)&g_1036e6e8.p_8)->a_0[(int32_t)ecx].f_0 != 0u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_1036e6f0 *)&g_1036e6e8.p_8)->a_0[(int32_t)ecx].f_0;
        ecx = ecx + 1u;
        goto L_10129d10;
    }
    edx = (uint32_t)((int16_t)arg1);
L_10129d25:;
    *out_edx = edx;
    return 0x80808080u;
L_10129d2b:;
    *out_edx = (uint32_t)((int16_t)arg1);
    return ((struct o_1036e6ec *)&g_1036e6e8.f_4)->a_0[(int32_t)ecx].f_0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_fn_10129d00(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkMsgWinData_fn_10129d00((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
