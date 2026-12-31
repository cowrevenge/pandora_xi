/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10167330 */
#define XI_TYPED
#include "TkInit_call_helper_helper_10167330.h"
#include "rect_clear_10257880.h"

void TkInit_call_helper_helper(struct o_10167330_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (rect_clear((struct o_101eaec0_v166 *)param_1), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkInit_call_helper_helper(a0, a1, a2) TkInit_call_helper_helper((struct o_10167330_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
