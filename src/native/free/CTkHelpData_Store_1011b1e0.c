/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b1e0 */
#define XI_TYPED
#include "CTkHelpData_Store_1011b1e0.h"
#include "CTkMenuData_fn_1011b1b0_1011b1b0.h"

void CTkHelpData_Store(struct o_1011b1e0_0 *param_1, struct o_10065bd0_v146 **param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CTkMenuData_fn_1011b1b0((uintptr_t)(&param_1->p_4), param_2, 0x10), 0u);
    param_1->f_24 = (uintptr_t)(*param_2);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelpData_Store(a0, a1, a2, a3, a4, a5, a6) CTkHelpData_Store((struct o_1011b1e0_0 *)(uintptr_t)(a0), (struct o_10065bd0_v146 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
