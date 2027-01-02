/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100572e0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_ctor_base_a_100572e0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoOtTask_Clear_10055640.h"
#include "CMoTask_Constructor_10074740.h"
#include "YmSchedulerTask_IsCasterKindOf_10062770.h"
#include "YmSchedulerTask_IsTargetKindOf_100627d0.h"
#include "YmSchedulerTask_fn_100573b0_100573b0.h"
#include "YmSchedulerTask_fn_100573e0_100573e0.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_ctor_base_a(struct o_100572e0_0 *self, struct o_100572e0_1 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d16;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    (XI_AT(-20) CMoTask_Constructor((struct o_10074740_0 *)self, in_eax, in_edx, &pnx_callee_eax, out_edx));
    t1 = (*out_edx);
    *out_edx = t1;
    {
        pnx_callee_eax = reg_eax;
        t2 = (CMoAttachments_Construct((uintptr_t)(&self->f_34), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = reg_eax;
        (CMoOtTask_Clear((struct o_10038a20_0 *)(&self->a_a0[5]), &pnx_callee_eax, &reg_ecx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = (uintptr_t)(&self->a_a0[8]);
    ecx = 0x10u;
    edx = t4;
L_1005730b:;
    ((struct o_100571e0_v35 *)eax)->f_0_4 = 0;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)((((struct o_100571e0_v35 *)eax) + (1)));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_1005730b;
    }
    eax = (uintptr_t)((((struct o_100571e0_v35 *)eax) + (1)));
    self->f_0 = (struct o_10037730_v6 *)c_1032b860;
    self->f_34 = (uintptr_t)c_1032b844;
    *out_edx = edx;
    YmSchedulerTask_fn_100573b0((struct o_100573b0_0 *)self);
    t5 = (*out_edx);
    if (arg1->f_80 == 0)
    {
        ecx = (uintptr_t)arg1->f_90;
        edx = t5;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)arg1->f_80;
        ecx = (uintptr_t)arg1->f_90;
        edx = t5;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
    *out_edx = edx;
    (XI_AT(-32) YmSchedulerTask_fn_100573e0((struct o_100573e0_0 *)self, (struct o_100573e0_1 *)eax, 0u, ((struct o_10004f10_18 *)ecx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-20) YmSchedulerTask_IsTargetKindOf((struct o_10057be0_2 *)arg1, (*out_edx), out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-20) YmSchedulerTask_IsCasterKindOf((struct o_10057be0_2 *)arg1, (*out_edx), out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_AT(-24) CMoAttachments_SetCaster((uintptr_t)(&self->f_34), (struct o_1003b7b0_1 *)t9, (*out_edx), &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-24) CMoAttachments_SetTarget((uintptr_t)(&self->f_34), (struct o_1003b830_1 *)t7, (*out_edx), &pnx_callee_eax, out_edx));
    t14 = (*out_edx);
    t15 = arg1->f_144;
    self->f_144 = (uint8_t)((uint8_t)t15);
    if (arg1->f_142 == 0u)
    {
        edx = t14;
    }
    else
    {
        edx = t14;
        d16 = (double)arg1->f_9c;
        self->f_9c = (float)((float)d16);
        self->f_142 = (uint8_t)1u;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_ctor_base_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) YmSchedulerTask_YmSchedulerTask_ctor_base_a((struct o_100572e0_0 *)(uintptr_t)(a0), (struct o_100572e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
