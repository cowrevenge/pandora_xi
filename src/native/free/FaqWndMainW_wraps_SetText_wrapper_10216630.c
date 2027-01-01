/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216630 */
#define XI_TYPED
#include "FaqWndMainW_wraps_SetText_wrapper_10216630.h"
#include "TargetMenu_SetText_wrapper_102169e0.h"

void FaqWndMainW_wraps_SetText_wrapper(void)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_10211f00_v111 *ecx;
    if (g_10664530 != 0)
    {
        ecx = g_10664530;
        ((XI_AT(-8) TargetMenu_SetText_wrapper((struct o_102169e0_0 *)ecx, 0x19u, 0u, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_wraps_SetText_wrapper(a0) (XI_SP(a0) FaqWndMainW_wraps_SetText_wrapper())
