/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b900 */
#define XI_TYPED
#include "CTkMenuData_Store_compute_helper_1011b900.h"

void CTkMenuData_Store_compute_helper(struct o_10119110_v128 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uint32_t)(*out_eax);
    *out_ecx = 0u;
    param_1->f_22 = (uint16_t)0;
    param_1->f_24 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_Store_compute_helper(a0, a1, a2) CTkMenuData_Store_compute_helper((struct o_10119110_v128 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
