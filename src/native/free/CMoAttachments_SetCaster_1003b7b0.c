/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b7b0 */
#define XI_TYPED
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "ActorHandle_SetFields_10081530.h"
#include "XiActor_LinkCasterAttachments_10085d50.h"
#include "XiActor_fn_10085500_10085500.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

/* not converted yet: XiActorHandle_SetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_SetActor_100814f0.h"
#define XiActorHandle_SetActor(a0, a1, a2, a3) (XiActorHandle_SetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiActorHandle_SetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void CMoAttachments_SetCaster(struct o_1003b7b0_0 *self, struct o_1003b7b0_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_1003b7b0_v48 *t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1003b7b0_v22 **t5;
    struct o_1003b7b0_v22 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, edx, out_edx));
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
        t3 = (XI_AT(-16) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, edx, out_edx));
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
            t5 = ((struct o_1003b7b0_v22 **)(XI_AT(-16) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, edx, out_edx)));
            *out_edx = (uintptr_t)(*t5);
            t6 = *t5;
            XI_CALL_AT(-12, (uintptr_t)t6->f_3e8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)self);
            t7 = (*out_edx);
            edx = t7;
        }
        *out_eax = g_10351d1c;
        *out_edx = edx;
        t8 = g_10351d1c;
        t9 = (uint32_t)((uint32_t)(ActorHandle_SetFields((struct o_10081530_0 *)(&self->f_14), g_10351d18, t8), 0u));
        t10 = (*out_edx);
        self->f_c = (struct o_1003b7b0_v48 *)arg1;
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
                eax = (uintptr_t)arg1->f_70;
                *out_eax = eax;
                *out_edx = edx;
                t11 = (XiActor_fn_10085500((struct o_10081fb0_0 *)arg1, out_eax), (uint32_t)(*out_eax));
                t12 = (*out_edx);
                if (((uint8_t)t11) != 0u)
                {
                    eax = t11;
                    edx = t12;
                }
                else
                {
                    eax = t11;
                    t13 = self->f_c;
                    *out_eax = (uint32_t)eax;
                    *out_edx = (uintptr_t)t13;
                    t14 = (uint32_t)((uint32_t)(XiActorHandle_SetActor((uintptr_t)(&self->f_14), (uintptr_t)t13, edx, out_edx), 0u));
                    t15 = (*out_edx);
                    eax = t14;
                    edx = t15;
                }
            }
            *out_eax = eax;
            *out_edx = edx;
            t16 = (uint32_t)((uint32_t)(XiActor_LinkCasterAttachments((struct o_10085510_0 *)arg1, (struct o_10085d50_1 *)self), 0u));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    return;
}

#undef XiActorHandle_SetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoAttachments_SetCaster(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CMoAttachments_SetCaster((struct o_1003b7b0_0 *)(uintptr_t)(a0), (struct o_1003b7b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
