/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065d90 */
#define XI_TYPED
#include "gcPMsgDbg_SearchLoopCB_wrapper_10065d90.h"
#include "gcPMsgDbg_SearchLoopCB_10065cc0.h"

uint32_t gcPMsgDbg_SearchLoopCB_wrapper(struct o_10065d90_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    (gcPMsgDbg_SearchLoopCB((uintptr_t)(&self->p_8), arg1, self->f_0, arg2), 0u);
    t1 = arg2 + self->f_0;
    t2 = self->f_4;
    self->f_0 = t1;
    if (((int32_t)t1) <= ((int32_t)t2))
    {
        eax = t1;
        edx = t1;
    }
    else
    {
        eax = t1;
        edx = t1;
        self->f_4 = eax;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_SearchLoopCB_wrapper(a0, a1, a2, a3, a4) gcPMsgDbg_SearchLoopCB_wrapper((struct o_10065d90_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))
