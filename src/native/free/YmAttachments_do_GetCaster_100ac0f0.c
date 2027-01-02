/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac0f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmAttachments_do_GetCaster_100ac0f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uint32_t YmAttachments_do_GetCaster(struct o_100ac0f0_0 *self, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    double d21;
    double d34;
    double d40;
    double d41;
    double d42;
    double d8;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    double loc_4_f;
    double loc_8_f;
    double loc_c_f;
    uintptr_t *t1;
    uintptr_t t10;
    struct o_10005a40_v6146 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t *t14;
    uintptr_t t15;
    struct o_10020ba0_v534 *t16;
    uintptr_t t17;
    struct o_100ac0f0_v13 *t18;
    struct o_10020ba0_v534 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t *t22;
    uintptr_t t23;
    struct o_1000d400_0 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t *t27;
    uintptr_t t28;
    struct o_10036c70_v370 *t29;
    struct o_10005a40_v6653 *t3;
    uintptr_t t30;
    struct o_100ac0f0_v13 *t31;
    struct o_10036c70_v370 *t32;
    uintptr_t t33;
    uintptr_t *t35;
    uintptr_t t36;
    struct o_100030c0_v5 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_100ac0f0_v13 *t5;
    struct o_10005a40_v6653 *t6;
    uintptr_t t7;
    uintptr_t *t9;
    if (((self->f_425 | self->f_424) | self->f_426) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_424;
        edx = (in_edx & 0xffffff00u) | self->f_426;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | self->f_424;
        edx = (in_edx & 0xffffff00u) | self->f_426;
        if (((uint8_t)eax) == 0u)
        {
            loc_c_f = (double)l_c.f_0;
        }
        else
        {
            t1 = ((uintptr_t *)(XI_AT(-28) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[48]), (*out_edx), out_edx)));
            *out_edx = *t1;
            t2 = *t1;
            t3 = (struct o_10005a40_v6653 *)XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)t2 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 0u);
            t4 = (*out_edx);
            *out_eax = (uintptr_t)self->f_0;
            *out_edx = t4;
            t5 = self->f_0;
            t6 = (struct o_10005a40_v6653 *)XI_CALL_AT(-24, (uintptr_t)t5->a_0[3].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t7 = (*out_edx);
            d8 = (double)((float)xi_fr(pnx_fcw, ((double)t3->f_0) - ((double)t6->f_0)));
            t9 = ((uintptr_t *)(XI_AT(-28) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[48]), (*out_edx), out_edx)));
            *out_edx = *t9;
            t10 = *t9;
            t11 = (struct o_10005a40_v6146 *)XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)t10 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 0u);
            t12 = (*out_edx);
            t13 = t11->f_0;
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x404, 0x808)) = t13;
            eax = t13;
            edx = t12;
            loc_c_f = d8;
        }
        if (self->f_425 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_425;
            loc_8_f = (double)l_8.f_0;
        }
        else
        {
            t14 = ((uintptr_t *)(XI_AT(-28) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[48]), (*out_edx), out_edx)));
            *out_edx = *t14;
            t15 = *t14;
            t16 = (struct o_10020ba0_v534 *)XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)t15 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 0u);
            t17 = (*out_edx);
            *out_eax = (uintptr_t)self->f_0;
            *out_edx = t17;
            t18 = self->f_0;
            t19 = (struct o_10020ba0_v534 *)XI_CALL_AT(-24, (uintptr_t)t18->a_0[3].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t20 = (*out_edx);
            d21 = (double)((float)xi_fr(pnx_fcw, ((double)t16->f_4) - ((double)t19->f_4)));
            t22 = ((uintptr_t *)(XI_AT(-28) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[48]), (*out_edx), out_edx)));
            *out_edx = *t22;
            t23 = *t22;
            t24 = (struct o_1000d400_0 *)XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)t23 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 0u);
            t25 = (*out_edx);
            t26 = t24->f_4;
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x408, 0x810)) = t26;
            eax = t26;
            edx = t25;
            loc_8_f = d21;
        }
        if (self->f_426 == 0u)
        {
            loc_4_f = (double)l_4.f_0;
        }
        else
        {
            t27 = ((uintptr_t *)(XI_AT(-28) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[48]), (*out_edx), out_edx)));
            *out_edx = *t27;
            t28 = *t27;
            t29 = (struct o_10036c70_v370 *)XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)t28 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)t27, (uintptr_t)0u, 0u);
            t30 = (*out_edx);
            *out_eax = (uintptr_t)self->f_0;
            *out_edx = t30;
            t31 = self->f_0;
            t32 = (struct o_10036c70_v370 *)XI_CALL_AT(-24, (uintptr_t)t31->a_0[3].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t33 = (*out_edx);
            d34 = (double)((float)xi_fr(pnx_fcw, ((double)t29->f_8) - ((double)t32->f_8)));
            t35 = ((uintptr_t *)(XI_AT(-28) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[48]), (*out_edx), out_edx)));
            *out_edx = *t35;
            t36 = *t35;
            t37 = (struct o_100030c0_v5 *)XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)t36 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)t35, (uintptr_t)0u, 0u);
            t38 = (*out_edx);
            t39 = t37->f_8;
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x40c, 0x818)) = t39;
            edx = t38;
            loc_4_f = d34;
        }
        eax = (uintptr_t)(&self->a_108[0]);
        ecx = 0x30u;
    L_100ac20b:;
        if (self->f_424 == 0u)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_424;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_424;
            d40 = xi_fr(pnx_fcw, loc_c_f + ((double)((float *)eax)[-1]));
            ((float *)eax)[-1] = (float)((float)d40);
        }
        if (self->f_425 == 0u)
        {
            edx = (((uint32_t)edx) & 0xffffff00u) | self->f_425;
        }
        else
        {
            edx = (((uint32_t)edx) & 0xffffff00u) | self->f_425;
            d41 = xi_fr(pnx_fcw, loc_8_f + ((double)(*((float *)eax))));
            *((float *)eax) = (float)((float)d41);
        }
        if (self->f_426 == 0u)
        {
            edx = (((uint32_t)edx) & 0xffffff00u) | self->f_426;
        }
        else
        {
            edx = (((uint32_t)edx) & 0xffffff00u) | self->f_426;
            d42 = xi_fr(pnx_fcw, loc_4_f + ((double)((float *)eax)[1]));
            ((float *)eax)[1] = (float)((float)d42);
        }
        if (ecx != 1u)
        {
            eax = (uintptr_t)(((float *)eax) + (4));
            ecx = ecx - 1u;
            goto L_100ac20b;
        }
        eax = (uintptr_t)(((float *)eax) + (4));
    }
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_do_GetCaster(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) YmAttachments_do_GetCaster((struct o_100ac0f0_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
