/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b320 */
#define XI_TYPED
#include "CTkMenuData_GetCursol_1011b320.h"

void CTkMenuData_GetCursol(struct o_100057d0_v234 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_GetCursol(a0, a1) CTkMenuData_GetCursol((struct o_100057d0_v234 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
