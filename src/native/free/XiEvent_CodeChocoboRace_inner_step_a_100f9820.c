/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9820 */
#define XI_TYPED
#include "XiEvent_CodeChocoboRace_inner_step_a_100f9820.h"

void XiEvent_CodeChocoboRace_inner_step_a(uint32_t param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    if (param_1 != 0u)
    {
        eax = param_1;
        goto L_100f9831;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100f9841;
    }
    eax = g_104dfd98;
L_100f9831:;
    if (((struct o_100f9820_v2 *)eax)->f_3bde8 == 0u)
    {
        goto L_100f9841;
    }
    {
        *out_eax = (uintptr_t)(&((struct o_100f9820_v2 *)eax)->p_3be54);
        return;
    }
L_100f9841:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeChocoboRace_inner_step_a(a0, a1) XiEvent_CodeChocoboRace_inner_step_a((a0), (uintptr_t *)(uintptr_t)(a1))
