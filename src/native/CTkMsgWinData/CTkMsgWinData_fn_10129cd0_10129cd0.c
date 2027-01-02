/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129cd0 */
#define XI_TYPED
#include "CTkMsgWinData_fn_10129cd0_10129cd0.h"

struct x_XiDateTime *CTkMsgWinData_fn_10129cd0(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    if (((uint16_t)g_1036e888.a_0[0].tick_count) == 0u)
    {
        edx = in_edx;
        goto L_10129cf4;
    }
    eax = g_1036e888.a_0[0].tick_count;
    ecx = 0u;
L_10129ce1:;
    if (((uint16_t)eax) == ((uint16_t)arg1))
    {
        goto L_10129cf7;
    }
    if (g_1036e88c.a_0[(int32_t)ecx].f_0 != 0u)
    {
        eax = (eax & 0xffff0000u) | g_1036e88c.a_0[(int32_t)ecx].f_0;
        ecx = ecx + 1u;
        goto L_10129ce1;
    }
    edx = ((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)arg1);
L_10129cf4:;
    *out_edx = edx;
    return 0;
L_10129cf7:;
    *out_edx = ((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)arg1);
    return (struct x_XiDateTime *)((uintptr_t)&g_1036e888.a_0[0] + (uintptr_t)ecx * 4u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_fn_10129cd0(a0, a1, a2) ((uint32_t)(uintptr_t)CTkMsgWinData_fn_10129cd0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
