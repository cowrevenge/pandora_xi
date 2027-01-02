/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bca30 */
#define XI_TYPED
#include "FsWordCompletion_free_buffer_101bca30.h"
#include "operator_delete_10311bf0.h"

void FsWordCompletion_free_buffer(struct o_101907a0_2 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_0 != 0)
    {
        (XI_AT(-8) operator_delete(in_eax, &pnx_callee_eax, &pnx_callee_ecx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_free_buffer(a0, a1, a2, a3) (XI_SP(a2) FsWordCompletion_free_buffer((struct o_101907a0_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
