/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065d90 */
#define XI_TYPED
#include "gcPMsgDbg_SearchLoopCB_wrapper_10065d90.h"

/* not converted yet: gcPMsgDbg_SearchLoopCB */
#ifdef XI_JUDGE32
#include "gcPMsgDbg_SearchLoopCB_10065cc0.h"
#define gcPMsgDbg_SearchLoopCB(a0, a1, a2, a3) (gcPMsgDbg_SearchLoopCB)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void gcPMsgDbg_SearchLoopCB(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t gcPMsgDbg_SearchLoopCB_wrapper(struct o_10065d90_0 *self, struct o_10001e70_v183 *arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    (gcPMsgDbg_SearchLoopCB((uintptr_t)(&self->p_8), (uintptr_t)arg1, self->f_0, arg2), 0u);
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

#undef gcPMsgDbg_SearchLoopCB

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_SearchLoopCB_wrapper(a0, a1, a2, a3, a4) gcPMsgDbg_SearchLoopCB_wrapper((struct o_10065d90_0 *)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))
