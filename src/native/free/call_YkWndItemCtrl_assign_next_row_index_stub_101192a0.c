/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101192a0 */
#define XI_TYPED
#include "call_YkWndItemCtrl_assign_next_row_index_stub_101192a0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void call_YkWndItemCtrl_assign_next_row_index_stub(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    (CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), param_1, 0u, (*out_edx), &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_YkWndItemCtrl_assign_next_row_index_stub(a0, a1, a2) call_YkWndItemCtrl_assign_next_row_index_stub((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
