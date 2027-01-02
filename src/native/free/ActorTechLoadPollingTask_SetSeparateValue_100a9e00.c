/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9e00 */
#define XI_TYPED
#include "ActorTechLoadPollingTask_SetSeparateValue_100a9e00.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t ActorTechLoadPollingTask_SetSeparateValue(struct o_100a9e00_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10057fb0_v24128 **t12;
    uintptr_t t13;
    struct o_10057fb0_v24128 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    struct o_100013c0_v172 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100a9e00_v46 **t7;
    uint32_t t8;
    struct o_100a9e00_v46 *t9;
    *out_edx = in_edx;
    t1 = YmResource_fn_10071060((struct o_10071060_0 *)(&self->f_78), (*out_edx), out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        edx = t2;
        goto L_100a9e8a;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->p_34), (*out_edx), out_edx));
    t4 = (*out_edx);
    if (t3 == 0)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (XI_AT(-12) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->p_34), (*out_edx), out_edx));
        t6 = (*out_edx);
        if (t5 == 0)
        {
            eax = t5;
            edx = t6;
        }
        else
        {
            edx = t6;
            if (self->f_7c == 0u)
            {
                eax = self->f_7c;
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                t12 = ((struct o_10057fb0_v24128 **)(XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->p_34), (*out_edx), out_edx)));
                t13 = (*out_edx);
                t14 = *t12;
                {
                    l_1c.f_0 = 0x6e69616du;
                    l_18.f_0 = 0u;
                    l_14.f_0 = 0u;
                    t15 = (XI_AT(-32) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->p_34), (*out_edx), out_edx));
                }
                t16 = self->f_74;
                *out_edx = t16;
                t17 = XI_CALL_AT(-16, (uintptr_t)t14->f_2c4, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 5u, (uintptr_t)t16, (uintptr_t)t15, (uintptr_t)0x6e69616du, (uintptr_t)0u, (uintptr_t)0u);
                t18 = (uint32_t)(*out_edx);
                eax = t17;
                edx = t18;
            }
            else
            {
                eax = self->f_7c;
                *out_eax = (uint32_t)eax;
                t7 = ((struct o_100a9e00_v46 **)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->p_34), (*out_edx), out_edx)));
                t8 = self->f_7c;
                *out_edx = (uintptr_t)(*t7);
                t9 = *t7;
                t10 = XI_CALL_AT(-8, (uintptr_t)t9->f_2c0, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 1u, (uintptr_t)t8);
                t11 = (*out_edx);
                self->f_7c = 0u;
                eax = t10;
                edx = t11;
            }
        }
    }
    if (self != 0)
    {
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = edx;
        t19 = self->f_0;
        t20 = XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t19 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100a9e8a:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_14
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorTechLoadPollingTask_SetSeparateValue(a0, a1, a2, a3, a4) (XI_SP(a2) ActorTechLoadPollingTask_SetSeparateValue((struct o_100a9e00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
