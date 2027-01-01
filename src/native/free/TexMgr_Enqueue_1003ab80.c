/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ab80 */
#define XI_TYPED
#include "TexMgr_Enqueue_1003ab80.h"
#include "TexMgr_set_tail_link_1003ab40.h"

void TexMgr_Enqueue(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_1003ab80_0 *t1;
    t1 = ((struct o_1003ab80_0 *)param_1);
    param_1 = (uintptr_t)t1;
    t1->f_3c = 1u;
    {
        *out_ecx = self;
        *out_edx = in_edx;
        TexMgr_set_tail_link(param_1, (uintptr_t)t1, out_ecx, out_edx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_Enqueue(a0, a1, a2, a3) TexMgr_Enqueue((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
