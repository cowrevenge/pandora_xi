/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b7b0 */
#define XI_TYPED
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "ActorHandle_SetFields_10081530.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_LinkCasterAttachments_10085d50.h"
#include "XiActor_fn_10085500_10085500.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uintptr_t CMoAttachments_SetCaster(uintptr_t self, struct o_1003b7b0_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 == (uintptr_t)arg1)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = (XI_AT(-16) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, (*out_edx), out_edx));
        t4 = (*out_edx);
        if (t3 == 0)
        {
            edx = t4;
        }
        else
        {
            eax = t3;
            edx = t4;
            *out_eax = eax;
            t5 = ((uintptr_t *)(XI_AT(-16) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, (*out_edx), out_edx)));
            *out_edx = *t5;
            t6 = *t5;
            XI_CALL_AT(-12, (uintptr_t)((struct o_1003b7b0_v22 *)t6)->f_3e8, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 1u, (uintptr_t)self);
            t7 = (*out_edx);
            edx = t7;
        }
        *out_eax = g_10351d1c;
        *out_edx = edx;
        t8 = g_10351d1c;
        t9 = ActorHandle_SetFields((struct o_10067a30_1 *)(self + 0x14u), g_10351d18, t8);
        t10 = (*out_edx);
        ((struct o_1003b7b0_0 *)self)->f_c = (uintptr_t)arg1;
        if (arg1 == 0)
        {
            eax = t9;
            edx = t10;
        }
        else
        {
            edx = t10;
            if (arg1->f_70 == 0u)
            {
                eax = arg1->f_70;
            }
            else
            {
                eax = arg1->f_70;
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t11 = (XiActor_fn_10085500((struct o_10081fb0_0 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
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
                    t13 = ((struct o_1003b7b0_0 *)self)->f_c;
                    *out_eax = (uint32_t)eax;
                    *out_edx = t13;
                    t14 = XiActorHandle_SetActor((struct o_100814f0_0 *)(self + 0x14u), (struct o_100814f0_1 *)t13, (*out_edx), out_edx);
                    t15 = (*out_edx);
                    eax = t14;
                    edx = t15;
                }
            }
            *out_eax = eax;
            *out_edx = edx;
            t16 = XiActor_LinkCasterAttachments((struct o_10085d50_0 *)arg1, (struct o_10085d50_1 *)self);
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoAttachments_SetCaster(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CMoAttachments_SetCaster((uintptr_t)(uintptr_t)(a0), (struct o_1003b7b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
