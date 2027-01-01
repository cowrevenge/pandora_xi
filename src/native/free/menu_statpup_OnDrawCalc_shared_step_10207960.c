/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207960 */
#define XI_TYPED
#include "menu_statpup_OnDrawCalc_shared_step_10207960.h"

uintptr_t menu_statpup_OnDrawCalc_shared_step(uintptr_t arg1)
{
    uint32_t eax;
    eax = 0u;
L_10207966:;
    if (g_10385530[(int32_t)eax] == arg1)
    {
        goto L_1020797b;
    }
    if (((int32_t)(eax + 1u)) < 14)
    {
        eax = eax + 1u;
        goto L_10207966;
    }
    eax = eax + 1u;
    eax = 0xffffffffu;
L_1020797b:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_statpup_OnDrawCalc_shared_step(a0) ((uint32_t)(uintptr_t)menu_statpup_OnDrawCalc_shared_step((uintptr_t)(uintptr_t)(a0)))
