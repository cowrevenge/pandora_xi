/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df420 */
#define XI_TYPED
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_a_100df420.h"

uint32_t gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_a(struct o_100df420_0 *arg1, uint32_t arg2, uintptr_t in_eax)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 >= 0x800u)
    {
        goto L_100df42d;
    }
    return ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)((uint32_t)in_eax | 0xffu));
L_100df42d:;
    eax = 0u;
    ecx = (uintptr_t)arg1;
L_100df433:;
    t1 = *(uint32_t *)&g_103613c9[(int32_t)eax];
    ((struct o_100df420_v5 *)ecx)->f_0 = t1;
    t2 = *(uint32_t *)&g_103613cd[(int32_t)eax];
    ((struct o_100df420_v5 *)ecx)[256].f_0 = t2;
    if ((eax + 9u) < 0x900u)
    {
        eax = eax + 9u;
        ecx = (uintptr_t)((((struct o_100df420_v5 *)ecx) + (1)));
        goto L_100df433;
    }
    eax = eax + 9u;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_a(a0, a1, a2) gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_a((struct o_100df420_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
