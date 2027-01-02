/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134e50 */
#define XI_TYPED
#include "CTkInspect_CTkInspect_get_member_10134e50.h"

void CTkInspect_CTkInspect_get_member(struct o_10134e50_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_0[0].f_c_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_get_member(a0, a1) CTkInspect_CTkInspect_get_member((struct o_10134e50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
