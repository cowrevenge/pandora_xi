/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097e20 */
#define XI_TYPED
#include "YkMyroom_Clone_step_marker_display_enabled_10097e20.h"
#include "Acter_TestFlagTable_10097e50.h"
#include "KaMenuEvitem_fn_10087650_10087650.h"

uint32_t YkMyroom_Clone_step_marker_display_enabled(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = (uint32_t)KaMenuEvitem_fn_10087650(in_eax);
    eax = t1;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10097e2a;
    }
    return eax;
L_10097e2a:;
    t2 = 1u << (param_1 & 0x1fu);
    reg_eax = param_1 >> 5u;
    t3 = (Acter_TestFlagTable(param_1 >> 5u, t2, reg_eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    eax = t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_Clone_step_marker_display_enabled(a0, a1, a2, a3) YkMyroom_Clone_step_marker_display_enabled((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
