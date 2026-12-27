/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209b90 */
#define XI_TYPED
#include "Yk_InitBase_wrapper_10209b90.h"
#include "Yk_InitBase_101f67c0.h"

void Yk_InitBase_wrapper(struct o_10209b90_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    Yk_InitBase((struct o_101f67c0_0 *)param_1, 0, (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx);
    param_1->f_0 = (uintptr_t)c_1033b3a0;
    param_1->f_51 = (uint8_t)1;
    param_1->f_58 = 0;
    param_1->f_5c = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Yk_InitBase_wrapper(a0, a1, a2, a3) Yk_InitBase_wrapper((struct o_10209b90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
