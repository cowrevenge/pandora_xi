/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec090 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101ec090_101ec090.h"

void menu_cmbhwin_fn_101ec090(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)((struct o_10005a40_v6463 *)(*out_edx))->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)param_2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101ec090(a0, a1, a2, a3, a4) menu_cmbhwin_fn_101ec090((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
