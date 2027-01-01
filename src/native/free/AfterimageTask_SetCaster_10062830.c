/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062830 */
#define XI_TYPED
#include "AfterimageTask_SetCaster_10062830.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

void AfterimageTask_SetCaster(struct o_10062830_0 *self, struct o_1003b7b0_1 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_34[0]), (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = ((uintptr_t *)(XI_AT(-8) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_34[0]), (*out_edx), out_edx)));
        *out_edx = *t3;
        t4 = *t3;
        XI_CALL_AT(-4, (uintptr_t)((struct o_100574a0_v106 *)t4)->f_16c, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 0u);
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    (XI_AT(-12) CMoAttachments_SetCaster((struct o_1003b7b0_0 *)(&self->a_34[0]), arg1, (*out_edx), &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-8) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_34[0]), (*out_edx), out_edx));
    t8 = (*out_edx);
    if (t7 == 0)
    {
        edx = t8;
    }
    else
    {
        edx = t8;
        t9 = ((uintptr_t *)(XI_AT(-8) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_34[0]), (*out_edx), out_edx)));
        *out_edx = *t9;
        t10 = *t9;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10062830_v29 *)t10)->f_168, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 0u);
        t11 = (*out_edx);
        edx = t11;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AfterimageTask_SetCaster(a0, a1, a2, a3, a4) (XI_SP(a3) AfterimageTask_SetCaster((struct o_10062830_0 *)(uintptr_t)(a0), (struct o_1003b7b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
