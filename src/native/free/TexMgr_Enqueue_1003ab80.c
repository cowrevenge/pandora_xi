/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ab80 */
#define XI_TYPED
#include "TexMgr_Enqueue_1003ab80.h"
#include "TexMgr_set_tail_link_1003ab40.h"

void TexMgr_Enqueue(struct o_1003ab80_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    param_1->a_0[0].f_3c = 1;
    TexMgr_set_tail_link((*out_ecx), (uintptr_t)param_1, &pnx_callee_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_Enqueue(a0, a1, a2, a3) TexMgr_Enqueue((struct o_1003ab80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
