/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f71c0 */
#define XI_TYPED
#include "YkWndListItem_ctor_101f71c0.h"

uintptr_t YkWndListItem_ctor(uint32_t arg1, uint32_t arg2)
{
    uintptr_t t1;
    uint32_t t2;
    if (g_106637a8.f_0_1 == 0u)
    {
        goto L_101f71f3;
    }
    t1 = xi_divu(((struct o_106637b0 *)&g_106637ac.a_0[0].p_4)->a_0[(int32_t)arg1].f_0 * 0x64u, ((struct o_106637b0 *)&g_106637ac.a_0[0].p_4)->a_0[(int32_t)arg1].f_0 + ((struct o_106637b0 *)&g_106637ac.a_0[0].p_4)->a_0[(int32_t)arg2].f_0);
    t2 = xi_modu(((struct o_106637b0 *)&g_106637ac.a_0[0].p_4)->a_0[(int32_t)arg1].f_0 * 0x64u, ((struct o_106637b0 *)&g_106637ac.a_0[0].p_4)->a_0[(int32_t)arg1].f_0 + ((struct o_106637b0 *)&g_106637ac.a_0[0].p_4)->a_0[(int32_t)arg2].f_0);
    return t1;
L_101f71f3:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_ctor(a0, a1) ((uint32_t)(uintptr_t)YkWndListItem_ctor((a0), (a1)))
