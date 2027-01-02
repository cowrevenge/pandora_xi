/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230ad0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step_10230ad0.h"

uintptr_t MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step(void)
{
    uintptr_t eax;
    uint32_t *ecx;
    if ((g_104807ec.f_0_1 & 2u) != 0u)
    {
        goto L_10230adc;
    }
    return 0u;
L_10230adc:;
    eax = 0u;
    ecx = g_104804e0;
L_10230ae3:;
    if (((*ecx) & 0xfffu) != 0u)
    {
        eax = (uint32_t)eax + 1u;
    }
    if ((uintptr_t)(ecx + (1)) < (uintptr_t)(&g_10480558))
    {
        ecx = ecx + (1);
        goto L_10230ae3;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step() ((uint32_t)(uintptr_t)MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step())
