/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b690 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"

/* not converted yet: YmAttachments_fn_1003b640 */
#ifdef XI_JUDGE32
#include "YmAttachments_fn_1003b640_1003b640.h"
#define YmAttachments_fn_1003b640(a0, a1, a2, a3, a4, a5) (YmAttachments_fn_1003b640)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmAttachments_fn_1003b640(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmAttachments_YmAttachments_are_both_valid(struct o_1003b5a0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, edx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        (YmAttachments_YmAttachments_OnDeleteCaster((struct o_1003b750_0 *)self, 1u, (*out_edx), out_edx), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    t4 = (uintptr_t)YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, edx, out_edx);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        *out_edx = edx;
        t6 = (YmAttachments_YmAttachments_OnDeleteTarget((struct o_1003b780_0 *)self, 1u, (*out_edx), out_edx), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    YmAttachments_fn_1003b640((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_are_both_valid(a0, a1, a2, a3) YmAttachments_YmAttachments_are_both_valid((struct o_1003b5a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
