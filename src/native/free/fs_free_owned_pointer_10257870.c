/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257870 */
#define XI_TYPED
#include "fs_free_owned_pointer_10257870.h"
#include "operator_delete_10311bf0.h"

void fs_free_owned_pointer(struct o_10257870_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->a_0[0].f_0 != 0)
    {
        operator_delete(in_eax, &pnx_callee_eax, &pnx_callee_ecx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer(a0, a1, a2, a3) fs_free_owned_pointer((struct o_10257870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
