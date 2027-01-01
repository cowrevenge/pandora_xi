/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b830 */
#define XI_TYPED
#include "CMoAttachments_SetTarget_1003b830.h"
#include "ActorHandle_SetFields_10081530.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_LinkTargetAttachments_10085d60.h"
#include "XiActor_fn_10085500_10085500.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

uintptr_t CMoAttachments_SetTarget(uintptr_t self, struct o_1003b7b0_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1003b830_v17 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (uintptr_t)(XI_AT(-16) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 == (uintptr_t)arg1)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        t3 = (uintptr_t)(XI_AT(-16) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx));
        t4 = (*out_edx);
        if (t3 == 0)
        {
            edx = t4;
        }
        else
        {
            edx = t4;
            t5 = ((struct o_1003b830_v17 *)(XI_AT(-16) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx)));
            *out_edx = t5->f_0;
            t6 = t5->f_0;
            XI_CALL_AT(-12, (uintptr_t)((struct o_1003b830_v19 *)t6)->f_3ec, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 1u, (uintptr_t)self);
            t7 = (*out_edx);
            edx = t7;
        }
        *out_eax = g_10351d24;
        *out_edx = edx;
        t8 = g_10351d24;
        t9 = ActorHandle_SetFields((struct o_10081530_0 *)(self + 0x20u), g_10351d20, t8);
        t10 = (*out_edx);
        ((struct o_1003b830_0 *)self)->f_10 = (uintptr_t)arg1;
        if (arg1 == 0)
        {
            eax = t9;
            edx = t10;
        }
        else
        {
            edx = t10;
            if (arg1->f_70 == 0)
            {
                eax = (uintptr_t)arg1->f_70;
            }
            else
            {
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t11 = (XiActor_fn_10085500((struct o_10085500_0 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t12 = (*out_edx);
                if (((uint8_t)t11) != 0u)
                {
                    eax = t11;
                    edx = t12;
                }
                else
                {
                    eax = t11;
                    t13 = ((struct o_1003b830_0 *)self)->f_10;
                    *out_eax = (uint32_t)eax;
                    *out_edx = t13;
                    t14 = XiActorHandle_SetActor((struct o_100814f0_0 *)(self + 0x20u), (struct o_10014390_v868 *)t13, (*out_edx), out_edx);
                    t15 = (*out_edx);
                    eax = t14;
                    edx = t15;
                }
            }
            *out_eax = eax;
            *out_edx = edx;
            t16 = XiActor_LinkTargetAttachments((struct o_10085d60_0 *)arg1, (struct o_10085d60_1 *)self);
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoAttachments_SetTarget(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CMoAttachments_SetTarget((uintptr_t)(uintptr_t)(a0), (struct o_1003b7b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
