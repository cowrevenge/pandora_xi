/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014db50 */
#define XI_TYPED
#include "CTkPostSubB_wraps_assign_next_row_index_1014db50.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void CTkPostSubB_wraps_assign_next_row_index(struct o_1014db50_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_5c = (uint16_t)param_2;
    (CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), g_10578450->a_0[0].f_8, 0, (*out_edx), &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPostSubB_wraps_assign_next_row_index(a0, a1, a2, a3) CTkPostSubB_wraps_assign_next_row_index((struct o_1014db50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
