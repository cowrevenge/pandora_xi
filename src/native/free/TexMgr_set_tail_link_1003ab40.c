/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ab40 */
#define XI_TYPED
#include "TexMgr_set_tail_link_1003ab40.h"
#include "TexMgr_GetTailLink_1003aaf0.h"

void TexMgr_set_tail_link(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t *eax;
    uintptr_t edx;
    uintptr_t *t1;
    uintptr_t t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = self;
        t1 = (TexMgr_GetTailLink(&pnx_callee_eax, out_ecx, out_edx), ((uintptr_t *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *eax = param_1;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_set_tail_link(a0, a1, a2, a3) TexMgr_set_tail_link((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
