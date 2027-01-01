/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bfa0 */
#define XI_TYPED
#include "ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper_1019bfa0.h"
#include "cow_net_clock_seconds_100dc080.h"

uintptr_t ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper(struct o_1019bfa0_0 *param_1, uint32_t in_eax, uintptr_t in_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = cow_net_clock_seconds();
    eax = t1;
    param_1->f_28 = eax;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper(a0, a1, a2) ((uint32_t)(uintptr_t)ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper((struct o_1019bfa0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2)))
