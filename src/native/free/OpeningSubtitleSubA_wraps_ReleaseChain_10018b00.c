/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018b00 */
#define XI_TYPED
#include "OpeningSubtitleSubA_wraps_ReleaseChain_10018b00.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void OpeningSubtitleSubA_wraps_ReleaseChain(struct o_10018b00_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t *eax;
    uintptr_t t1;
    uintptr_t t2;
    self->f_0 = (uintptr_t)c_10329fdc;
    if (self->f_4 == 0)
    {
        goto L_10018b24;
    }
    eax = self->f_4;
    if ((*eax) == 0)
    {
        goto L_10018b24;
    }
    *out_eax = (uintptr_t)eax;
    *out_edx = in_edx;
    t1 = ((XI_AT(-4) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)(*eax), in_edi, (*out_edx), in_esi, (struct o_10071ec0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    (XI_AT(-4) YmResource_fn_10071050(t1, 0u, 0u, &pnx_callee_ecx, out_edx));
    return;
    return;
L_10018b24:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OpeningSubtitleSubA_wraps_ReleaseChain(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) OpeningSubtitleSubA_wraps_ReleaseChain((struct o_10018b00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
