/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebef0 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101ebef0_101ebef0.h"

void menu_cmbhwin_fn_101ebef0(struct o_1000f790_v123 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)((struct o_10001cc0_1 *)(*out_edx))->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)param_1->f_8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101ebef0(a0, a1, a2, a3) menu_cmbhwin_fn_101ebef0((struct o_1000f790_v123 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
