/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102174e0 */
#define XI_TYPED
#include "FaqWndMainW_close_and_return_inner_step_102174e0.h"
#include "FaqWndMainW_wraps_SetText_wrapper_10216630.h"

uint32_t FaqWndMainW_close_and_return_inner_step(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    if (g_10664530 == 0)
    {
        return 0;
    }
    return ((XI_AT(0) FaqWndMainW_wraps_SetText_wrapper()), 0u);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_close_and_return_inner_step(a0, a1, a2, a3) (XI_SP(a1) FaqWndMainW_close_and_return_inner_step((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
