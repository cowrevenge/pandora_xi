/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b6d0 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "XiActorHandle_GetActor_10081550.h"

uintptr_t YmAttachments_YmAttachments_GetCaster(struct o_1003b6d0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_1c == 0x4000000u)
    {
        goto L_1003b6fa;
    }
    *out_edx = in_edx;
    t1 = self->f_c;
    t2 = (XI_AT(-12) XiActorHandle_GetActor((struct o_10081550_0 *)(&self->a_10[1]), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    if (t2 != t1)
    {
        edx = t3;
        goto L_1003b6f6;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return (XI_AT(0) XiActorHandle_GetActor((struct o_10081550_0 *)(&self->a_10[1]), edx, reg_esi, &pnx_callee_eax, out_edx));
L_1003b6f6:;
    *out_edx = edx;
    return 0u;
L_1003b6fa:;
    return self->f_c;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_GetCaster(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
