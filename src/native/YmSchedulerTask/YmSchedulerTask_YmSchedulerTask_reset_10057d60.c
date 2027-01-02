/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057d60 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_reset_10057d60.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmAttachments_fn_1003b640_1003b640.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmSchedulerTask_fn_100573b0_100573b0.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_reset(struct o_10057d60_0 *self, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    struct o_10057d60_v89 *ebp;
    uintptr_t edx;
    uintptr_t loc_4;
    struct o_10057d60_3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10005a40_v6732 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10057d60_v64 **t25;
    struct o_10057d60_v64 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_10057d60_3 *)arg_0x4);
    *out_edx = in_edx;
    t2 = YmSchedulerTask_fn_100573b0((struct o_100573b0_0 *)t1);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    {
        pnx_callee_edi = reg_edi;
        pnx_callee_esi = reg_esi;
        t4 = (uint32_t)(YmAttachments_fn_1003b640((uintptr_t)(&t1->a_1c[6]), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
    t7 = (*out_edx);
    arg_0x4 = t6;
    *out_edx = t7;
    t8 = (XI_AT(-24) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->a_0[13]), (*out_edx), out_edx));
    t9 = (*out_edx);
    t10 = arg_0x4;
    *out_eax = t10;
    *out_edx = t9;
    t11 = (XI_AT(-28) CMoAttachments_SetCaster((uintptr_t)(&t1->a_1c[6]), (struct o_1003b7b0_1 *)t10, (*out_edx), &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    t13 = (XI_AT(-28) CMoAttachments_SetTarget((uintptr_t)(&t1->a_1c[6]), (struct o_1003b830_1 *)t8, (*out_edx), &pnx_callee_eax, out_edx));
    *out_edx = (uintptr_t)t1->f_80;
    t14 = t1->f_80;
    t15 = (YmResource_AddRef(t14->f_0, t13, t14->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t16 = (*out_edx);
    t1->f_18 = 0u;
    *out_edx = t16;
    t17 = (XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
    t18 = (*out_edx);
    if (t17 == 0)
    {
        eax = t17;
        edx = t18;
        loc_4 = t8;
    }
    else
    {
        eax = t17;
        edx = t18;
        loc_4 = t8;
        *out_eax = eax;
        t19 = ((uintptr_t *)(XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx)));
        *out_edx = *t19;
        t20 = *t19;
        t21 = XI_CALL_AT(-20, (uintptr_t)((struct o_10057d60_v64 *)t20)->f_168, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 0u);
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    *out_eax = eax;
    *out_edx = edx;
    t23 = (XI_AT(-24) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->a_0[13]), (*out_edx), out_edx));
    t24 = (*out_edx);
    if (t23 == 0)
    {
        eax = t23;
        edx = t24;
    }
    else
    {
        eax = t23;
        edx = t24;
        *out_eax = eax;
        t25 = ((struct o_10057d60_v64 **)(XI_AT(-24) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->a_0[13]), (*out_edx), out_edx)));
        *out_edx = (uintptr_t)(*t25);
        t26 = *t25;
        t27 = XI_CALL_AT(-20, (uintptr_t)t26->f_168, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 0u);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
    if (self->f_90 != 0)
    {
        ebp = self->f_90;
        ebp->a_0[0].f_0_2 = (uint16_t)((uint16_t)(ebp->a_0[0].f_0_2 + 1u));
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_reset(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YmSchedulerTask_YmSchedulerTask_reset((struct o_10057d60_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
