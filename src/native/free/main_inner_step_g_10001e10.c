/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001e10 */
#define XI_TYPED
#include "main_inner_step_g_10001e10.h"
#include "operator_delete_10311bf0.h"

void main_inner_step_g(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = *((uintptr_t *)&g_103d3c84.a_0_4[1]);
    if ((*((uintptr_t *)&g_103d3c84.a_0_4[1])) != 0)
    {
        (XI_AT(-8) operator_delete((*out_eax), out_eax, &pnx_callee_ecx));
        *((uintptr_t *)&g_103d3c84.a_0_4[1]) = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define main_inner_step_g(a0, a1, a2, a3) (XI_SP(a0) main_inner_step_g((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
