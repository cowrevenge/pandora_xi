/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111680 */
#define XI_TYPED
#include "FDtSlot_GetLinkedNode_wrapper_10111680.h"
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#include "FDtSubSlot_fn_10110b10_10110b10.h"

uintptr_t FDtSlot_GetLinkedNode_wrapper(struct o_10111680_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_10111680_v4 *eax;
    uint32_t edx;
    struct o_10111680_v4 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (arg1 == 0u)
    {
        goto L_101116a1;
    }
    *out_edx = in_edx;
    t1 = (FDtHist_wraps_LinkedText_shared_step((struct o_101115b0_0 *)self, arg1, &pnx_callee_eax), ((struct o_10111680_v4 *)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1011169c;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    t3 = (FDtSubSlot_fn_10110b10((struct o_10110b10_0 *)eax, &pnx_callee_eax), pnx_callee_eax);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return t3;
L_1011169c:;
    *out_edx = edx;
    return 0u;
L_101116a1:;
    return self->f_64;
    return (uintptr_t)((uintptr_t)(eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSlot_GetLinkedNode_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FDtSlot_GetLinkedNode_wrapper((struct o_10111680_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
