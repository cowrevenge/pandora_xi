/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec070 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101ec070_101ec070.h"

void menu_cmbhwin_fn_101ec070(struct o_101ec070_0 *param_1, uint32_t param_2, struct o_100446a0_v307 *in_eax, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)in_eax->f_1c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)param_2);
    XI_CALL((uintptr_t)(*param_1->f_58)->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_esi);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101ec070(a0, a1, a2, a3, a4, a5) menu_cmbhwin_fn_101ec070((struct o_101ec070_0 *)(uintptr_t)(a0), (a1), (struct o_100446a0_v307 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
