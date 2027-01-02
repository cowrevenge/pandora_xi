/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b690 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"
#include "YmAttachments_fn_1003b640_1003b640.h"

uintptr_t YmAttachments_YmAttachments_are_both_valid(struct o_1003b690_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
    t1 = (XI_AT(-8) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, (*out_edx), out_edx));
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
        (XI_AT(-12) YmAttachments_YmAttachments_OnDeleteCaster((struct o_1003b750_0 *)self, 1u, (*out_edx), out_edx));
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    t4 = (XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx));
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
        t6 = (uint32_t)(XI_AT(-12) YmAttachments_YmAttachments_OnDeleteTarget((struct o_1003b780_0 *)self, 1u, (*out_edx), out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    {
        pnx_callee_edi = reg_edi;
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        reg_eax = (YmAttachments_fn_1003b640((uintptr_t)self, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_are_both_valid(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YmAttachments_YmAttachments_are_both_valid((struct o_1003b690_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
