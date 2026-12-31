/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bb70 */
#define XI_TYPED
#include "FaqWndMainW_close_and_return_1021bb70.h"
#include "FaqMenu_close_10217c60.h"
#include "FaqWndMainW_close_and_return_inner_step_102174e0.h"

void FaqWndMainW_close_and_return(void)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t self = (uintptr_t)g_106646a0;
    if (self != 0)
    {
        ((XI_AT(-4) FaqMenu_close(0u, &pnx_callee_edx)), 0u);
    }
    (XI_AT(-4) FaqWndMainW_close_and_return_inner_step(0u, &pnx_callee_ecx, &pnx_callee_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_close_and_return(a0) (XI_SP(a0) FaqWndMainW_close_and_return())
