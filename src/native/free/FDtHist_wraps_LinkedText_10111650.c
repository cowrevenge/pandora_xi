/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111650 */
#define XI_TYPED
#include "FDtHist_wraps_LinkedText_10111650.h"
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#include "FDtSubSlot_fn_10110b00_10110b00.h"

uintptr_t FDtHist_wraps_LinkedText(struct o_1010d560_v3 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_1010c190_v164 *eax;
    struct o_1004e8d0_v14007 *ecx;
    uintptr_t edx;
    struct o_1010c190_v164 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg1 == 0u)
    {
        goto L_1011166c;
    }
    *out_edx = in_edx;
    t1 = (FDtHist_wraps_LinkedText_shared_step((struct o_101115b0_0 *)self, arg1, &pnx_callee_eax), ((struct o_1010c190_v164 *)pnx_callee_eax));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_10111679;
    }
    eax = t1;
    edx = t2;
    t3 = (FDtSubSlot_fn_10110b00(eax, &pnx_callee_eax), pnx_callee_eax);
    return t3;
L_1011166c:;
    if (self->f_64 == 0)
    {
        goto L_10111679;
    }
    ecx = self->f_64;
    return ecx->f_4;
L_10111679:;
    return 0u;
    return (uintptr_t)((uintptr_t)(eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_wraps_LinkedText(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FDtHist_wraps_LinkedText((struct o_1010d560_v3 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
