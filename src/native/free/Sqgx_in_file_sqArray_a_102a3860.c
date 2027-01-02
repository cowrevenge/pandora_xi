/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3860 */
#define XI_TYPED
#include "Sqgx_in_file_sqArray_a_102a3860.h"
#include "Sqgx_in_file_sqArray_a_shared_step_102a37c0.h"
#include "sqMemFree_10276110.h"

void Sqgx_in_file_sqArray_a(struct o_102a3860_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_20 != 0)
    {
        *out_eax = (XI_AT(-20) sqMemFree((*out_eax), (uintptr_t)(&g_103bd72c), 99u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    *out_eax = (Sqgx_in_file_sqArray_a_shared_step((struct o_102a37c0_0 *)param_1, out_eax, &pnx_callee_ecx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_in_file_sqArray_a(a0, a1, a2, a3, a4) (XI_SP(a1) Sqgx_in_file_sqArray_a((struct o_102a3860_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
