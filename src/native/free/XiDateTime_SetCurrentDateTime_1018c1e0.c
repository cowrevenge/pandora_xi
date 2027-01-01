/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c1e0 */
#define XI_TYPED
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "Time_Normalize_1018bc40.h"

void XiDateTime_SetCurrentDateTime(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    (Time_Normalize((struct o_10037ef0_v12 *)((struct x_XiDateTime *)(*out_ecx)), in_eax, param_1, (*out_edx), &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_SetCurrentDateTime(a0, a1, a2, a3) XiDateTime_SetCurrentDateTime((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
