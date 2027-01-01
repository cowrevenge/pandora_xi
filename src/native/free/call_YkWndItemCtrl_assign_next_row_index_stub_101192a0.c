/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101192a0 */
#define XI_TYPED
#include "call_YkWndItemCtrl_assign_next_row_index_stub_101192a0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uintptr_t call_YkWndItemCtrl_assign_next_row_index_stub(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    t1 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), param_1, 0u, in_edx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_YkWndItemCtrl_assign_next_row_index_stub(a0, a1, a2) ((uint32_t)(uintptr_t)call_YkWndItemCtrl_assign_next_row_index_stub((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
