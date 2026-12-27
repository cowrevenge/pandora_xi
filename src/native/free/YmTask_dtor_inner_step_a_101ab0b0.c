/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab0b0 */
#define XI_TYPED
#include "YmTask_dtor_inner_step_a_101ab0b0.h"
#include "operator_delete_10311bf0.h"

void YmTask_dtor_inner_step_a(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_106627ec;
    if (g_106627ec != 0)
    {
        (XI_AT(-8) operator_delete((*out_eax), out_eax, &pnx_callee_ecx));
        g_106627ec = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_inner_step_a(a0, a1, a2, a3) (XI_SP(a0) YmTask_dtor_inner_step_a((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
