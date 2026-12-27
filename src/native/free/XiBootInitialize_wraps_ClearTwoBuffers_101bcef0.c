/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcef0 */
#define XI_TYPED
#include "XiBootInitialize_wraps_ClearTwoBuffers_101bcef0.h"
#include "TextInputFiles_ClearTwoBuffers_101bcf30.h"

void XiBootInitialize_wraps_ClearTwoBuffers(struct o_101bcef0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    param_1->f_0 = (uintptr_t)c_10337c5c;
    (TextInputFiles_ClearTwoBuffers((struct o_101bcf30_0 *)param_1, 0u), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiBootInitialize_wraps_ClearTwoBuffers(a0, a1, a2) XiBootInitialize_wraps_ClearTwoBuffers((struct o_101bcef0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
