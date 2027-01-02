/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062880 */
#define XI_TYPED
#include "AfterimageTask_SetTarget_10062880.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

uintptr_t AfterimageTask_SetTarget(struct o_10057be0_2 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->a_34[0]), (*out_edx), out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 0)
    {
        reg_eax = eax;
        t3 = ((uintptr_t *)(XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->a_34[0]), (*out_edx), out_edx)));
        eax = (uintptr_t)t3;
        *out_edx = *((uintptr_t *)eax);
        t4 = *((uintptr_t *)eax);
        XI_CALL_AT(-4, (uintptr_t)((struct o_100574a0_v106 *)t4)->f_16c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0u, 0u);
        t5 = (*out_edx);
        edx = t5;
    }
    reg_eax = arg1;
    *out_edx = edx;
    t6 = (XI_AT(-12) CMoAttachments_SetTarget((uintptr_t)(&self->a_34[0]), (struct o_1003b830_1 *)arg1, (*out_edx), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    reg_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->a_34[0]), (*out_edx), out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    if (eax != 0)
    {
        reg_eax = eax;
        t10 = ((uintptr_t *)(XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->a_34[0]), (*out_edx), out_edx)));
        eax = (uintptr_t)t10;
        reg_eax = (uintptr_t)((uintptr_t *)eax);
        *out_edx = *((uintptr_t *)eax);
        t11 = *((uintptr_t *)eax);
        t12 = XI_CALL_AT(-4, (uintptr_t)((struct o_10057d60_v64 *)t11)->f_168, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0u, 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AfterimageTask_SetTarget(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) AfterimageTask_SetTarget((struct o_10057be0_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
