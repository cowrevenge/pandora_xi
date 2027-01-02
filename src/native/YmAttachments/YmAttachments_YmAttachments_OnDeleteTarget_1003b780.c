/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b780 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"
#include "ActorHandle_SetFields_10081530.h"
#include "YmAttachments_fn_1003c700_1003c700.h"

uintptr_t YmAttachments_YmAttachments_OnDeleteTarget(struct o_1003b780_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((uint8_t)arg1) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        (XI_AT(-8) YmAttachments_fn_1003c700((void *)self, (*out_edx), out_edx));
        t1 = (*out_edx);
        edx = t1;
    }
    self->f_10 = 0u;
    reg_eax = g_10351d14;
    t2 = g_10351d14;
    t3 = ActorHandle_SetFields((struct o_10067a30_1 *)(&self->a_20[0]), g_10351d10, t2);
    eax = t3;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_OnDeleteTarget(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YmAttachments_YmAttachments_OnDeleteTarget((struct o_1003b780_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
