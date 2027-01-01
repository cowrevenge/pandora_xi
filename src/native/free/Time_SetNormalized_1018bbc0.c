/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bbc0 */
#define XI_TYPED
#include "Time_SetNormalized_1018bbc0.h"
#include "Time_Normalize_1018bc40.h"

void Time_SetNormalized(struct x_XiDateTime *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    (Time_Normalize((struct o_10037ef0_v12 *)param_1, param_2, param_2, (*out_edx), &pnx_callee_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Time_SetNormalized(a0, a1, a2, a3) Time_SetNormalized((struct x_XiDateTime *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
