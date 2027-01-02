/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c9330 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_update_turn_with_pitch_100c9330.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "XiActor_GetRace_10084420.h"
#include "XiControlActor_SetGroundNormal_100aaee0.h"
#include "XiSkeletonActor_update_turn_with_pitch_inner_step_100222b0.h"
#include "fn_10026e90_10026e90.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_update_turn_with_pitch(struct o_100c9330_0 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(float *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    float l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    uint32_t l_24;
    struct o_1006bba0_0 l_20;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10003710_v59 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d110;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d78;
    double d92;
    uintptr_t eax;
    struct o_100c9330_v6 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_24;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_100c9330_v154 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t6;
    struct o_100c9330_v213 *t63;
    struct o_100c9330_v154 *t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    struct o_100c9330_v213 *t68;
    struct o_100c9330_v154 *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    struct o_100c9330_v213 *t73;
    struct o_100c9330_v154 *t74;
    uintptr_t t75;
    void *t76;
    uintptr_t t77;
    uintptr_t t79;
    uintptr_t t8;
    struct o_100c9330_v213 *t80;
    struct o_100c9330_v154 *t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    struct o_100c9330_v213 *t87;
    struct o_100c9330_v154 *t88;
    uintptr_t t89;
    uintptr_t t9;
    void *t90;
    uintptr_t t91;
    uintptr_t t93;
    struct o_100c9330_v213 *t94;
    uintptr_t t95;
    struct o_100c9330_v213 *t96;
    uintptr_t t97;
    uintptr_t t98;
    struct o_100c9330_v154 *t99;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    if (self->f_768 == 0)
    {
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ebx = self->f_768;
        l_30.f_0 = in_esi;
        l_34.f_0 = in_edi;
        *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)(&self->a_13c[76]);
        l_3c.f_0 = (uintptr_t)(&ebx->p_34);
        *out_eax = (uintptr_t)(&ebx->p_34);
        *out_edx = in_edx;
        t1 = fn_10026e90((struct o_10026e90_0 *)(&ebx->p_34), (struct o_10026e90_1 *)(&self->a_13c[76]), out_edx);
        t2 = (*out_edx);
        l_40.f_0 = (uintptr_t)(&self->a_13c[76]);
        l_44.f_0 = (uintptr_t)(&ebx->p_c4);
        *out_edx = t2;
        t3 = fn_10026e90((struct o_10026e90_0 *)(&ebx->p_c4), (struct o_10026e90_1 *)(&self->a_13c[76]), out_edx);
        t4 = (*out_edx);
        *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)(&self->a_13c[76]);
        t5 = CXiControlActor_SetVec4((struct o_100a57c0_0 *)ebx, (uintptr_t)(&self->a_13c[76]), out_edx);
        t6 = (*out_ecx);
        *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)(&self->a_13c[76]);
        l_3c.f_0 = (uintptr_t)(&ebx->p_5c4);
        *out_ecx = t6;
        *out_edx = (uintptr_t)(&ebx->p_5c4);
        fn_10026e90((struct o_10026e90_0 *)(&ebx->p_5c4), (struct o_10026e90_1 *)(&self->a_13c[76]), out_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        l_40.f_0 = (uintptr_t)(&self->a_13c[76]);
        l_44.f_0 = (uintptr_t)(&ebx->p_5fc);
        *out_eax = (uintptr_t)(&ebx->p_5fc);
        t9 = fn_10026e90((struct o_10026e90_0 *)(&ebx->p_5fc), (struct o_10026e90_1 *)(&self->a_13c[76]), out_edx);
        l_48.f_0 = (uintptr_t)(&self->p_9d8);
        l_4c.f_0 = (uintptr_t)(&ebx->p_9d8);
        ebx->f_608 = 0x3f800000u;
        *out_ecx = (uintptr_t)(&self->p_9d8);
        *out_edx = (uintptr_t)(&ebx->p_9d8);
        t10 = fn_10026e90((struct o_10026e90_0 *)(&ebx->p_9d8), (struct o_10026e90_1 *)(&self->p_9d8), out_edx);
        t11 = ((void *)(*out_ecx));
        t12 = (*out_edx);
        ebx->f_9e4 = 0x3f800000u;
        l_50.f_0 = (uintptr_t)(&self->a_13c[78]);
        l_54.f_0 = (uintptr_t)(&ebx->f_44);
        *out_ecx = (uintptr_t)t11;
        *out_edx = t12;
        t13 = fn_10026e90((struct o_10026e90_0 *)(&ebx->f_44), (struct o_10026e90_1 *)(&self->a_13c[78]), out_edx);
        t14 = (uintptr_t)((void *)(*out_ecx));
        t15 = (*out_edx);
        d16 = (double)ebx->f_44;
        if ((xi_fsw(d16, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d16, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            ecx = t14;
            edx = t15;
            esi = (uintptr_t)(&ebx->f_44);
        }
        else
        {
            eax = xi_fsw(d16, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            ecx = t14;
            edx = t15;
            esi = (uintptr_t)(&ebx->f_44);
            d17 = xi_fr(pnx_fcw, ((double)(*((float *)esi))) - ((double)g_10329d2c));
            *((float *)esi) = (float)((float)d17);
        }
        if (!(((double)((struct o_10005a40_v6653 *)esi)->f_0) < ((double)g_10329d28)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            d18 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) + ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d18);
        }
        d19 = (double)ebx->f_48;
        if ((xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            d20 = xi_fr(pnx_fcw, ((double)ebx->f_48) - ((double)g_10329d2c));
            ebx->f_48 = (float)((float)d20);
        }
        d21 = (double)ebx->f_48;
        if (!(d21 < ((double)g_10329d28)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            d22 = xi_fr(pnx_fcw, ((double)ebx->f_48) + ((double)g_10329d2c));
            ebx->f_48 = (float)((float)d22);
        }
        d23 = (double)ebx->f_4c;
        if ((xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d23, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            d24 = xi_fr(pnx_fcw, ((double)ebx->f_4c) - ((double)g_10329d2c));
            ebx->f_4c = (float)((float)d24);
        }
        d25 = (double)ebx->f_4c;
        if (!(d25 < ((double)g_10329d28)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            d26 = xi_fr(pnx_fcw, ((double)ebx->f_4c) + ((double)g_10329d2c));
            ebx->f_4c = (float)((float)d26);
        }
        *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)(&self->a_13c[78]);
        l_3c.f_0 = (uintptr_t)((struct o_10005a40_v6653 *)esi);
        *out_eax = (uint32_t)eax;
        t27 = fn_10026e90((struct o_10026e90_0 *)((struct o_10005a40_v6653 *)esi), (struct o_10026e90_1 *)(&self->a_13c[78]), out_edx);
        if ((xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            d28 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) - ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d28);
        }
        if (!(((double)((struct o_10005a40_v6653 *)esi)->f_0) < ((double)g_10329d28)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            d29 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) + ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d29);
        }
        d30 = (double)ebx->f_48;
        if ((xi_fsw(d30, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d30, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d30, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            d31 = xi_fr(pnx_fcw, ((double)ebx->f_48) - ((double)g_10329d2c));
            ebx->f_48 = (float)((float)d31);
        }
        d32 = (double)ebx->f_48;
        if (!(d32 < ((double)g_10329d28)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            d33 = xi_fr(pnx_fcw, ((double)ebx->f_48) + ((double)g_10329d2c));
            ebx->f_48 = (float)((float)d33);
        }
        d34 = (double)ebx->f_4c;
        if ((xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            d35 = xi_fr(pnx_fcw, ((double)ebx->f_4c) - ((double)g_10329d2c));
            ebx->f_4c = (float)((float)d35);
        }
        d36 = (double)ebx->f_4c;
        if (d36 < ((double)g_10329d28))
        {
            d37 = xi_fr(pnx_fcw, ((double)ebx->f_4c) + ((double)g_10329d2c));
            ebx->f_4c = (float)((float)d37);
        }
        t38 = self->a_13c[78].f_0_4;
        ebx->f_e4 = t38;
        t39 = self->a_13c[78].f_4_4;
        ebx->f_e8 = t39;
        t40 = self->a_13c[78].f_8_4;
        ebx->f_ec = t40;
        t41 = self->a_13c[78].f_c_4;
        ebx->f_f0 = t41;
        t42 = self->a_13c[78].f_0_4;
        ebx->f_e4 = t42;
        t43 = self->a_13c[78].f_4_4;
        ebx->f_e8 = t43;
        t44 = self->a_13c[78].f_8_4;
        t45 = ebx->f_0;
        ebx->f_ec = t44;
        t46 = self->a_13c[78].f_c_4;
        ebx->f_f0 = t46;
        *out_eax = t44;
        *out_edx = (uintptr_t)t45;
        t47 = XI_CALL_AT(-52, (uintptr_t)t45->f_318, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 0u);
        t48 = (uintptr_t)((void *)(*out_ecx));
        t49 = (*out_edx);
        if (t47 != 0)
        {
            edx = t49;
        }
        else
        {
            eax = t47;
            ecx = t48;
            edx = t49;
            *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)(&self->a_13c[78]);
            l_3c.f_0 = (uintptr_t)(&ebx->f_61c);
            *out_eax = eax;
            *out_edx = edx;
            t50 = fn_10026e90((struct o_10026e90_0 *)(&ebx->f_61c), (struct o_10026e90_1 *)(&self->a_13c[78]), out_edx);
            t51 = (*out_edx);
            d52 = (double)ebx->f_61c;
            if ((xi_fsw(d52, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d52, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                edx = t51;
                esi = (uintptr_t)(&ebx->f_61c);
            }
            else
            {
                eax = xi_fsw(d52, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                edx = t51;
                esi = (uintptr_t)(&ebx->f_61c);
                d53 = xi_fr(pnx_fcw, ((double)(*((float *)esi))) - ((double)g_10329d2c));
                *((float *)esi) = (float)((float)d53);
            }
            if (!(((double)((struct o_10005a40_v6653 *)esi)->f_0) < ((double)g_10329d28)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                d54 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) + ((double)g_10329d2c));
                ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d54);
            }
            d55 = (double)ebx->f_620;
            if ((xi_fsw(d55, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d55, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d55, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                d56 = xi_fr(pnx_fcw, ((double)ebx->f_620) - ((double)g_10329d2c));
                ebx->f_620 = (float)((float)d56);
            }
            d57 = (double)ebx->f_620;
            if (!(d57 < ((double)g_10329d28)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d57, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d57, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                d58 = xi_fr(pnx_fcw, ((double)ebx->f_620) + ((double)g_10329d2c));
                ebx->f_620 = (float)((float)d58);
            }
            d59 = (double)ebx->f_624;
            if ((xi_fsw(d59, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d59, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d59, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                d60 = xi_fr(pnx_fcw, ((double)ebx->f_624) - ((double)g_10329d2c));
                ebx->f_624 = (float)((float)d60);
            }
            d61 = (double)ebx->f_624;
            if (d61 < ((double)g_10329d28))
            {
                d62 = xi_fr(pnx_fcw, ((double)ebx->f_624) + ((double)g_10329d2c));
                ebx->f_624 = (float)((float)d62);
            }
        }
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = edx;
        t63 = self->f_0;
        t64 = ebx->f_0;
        t65 = XI_CALL_AT(-52, (uintptr_t)t63->f_210, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t66 = (*out_edx);
        *(uint32_t *)&l_38 = (uint32_t)t65;
        t67 = XI_CALL_AT(-52, (uintptr_t)t64->f_20c, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)t65);
        *out_edx = (uintptr_t)self->f_0;
        t68 = self->f_0;
        t69 = ebx->f_0;
        t70 = XI_CALL_AT(-52, (uintptr_t)t68->f_218, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t71 = (*out_edx);
        *(uint32_t *)&l_38 = (uint32_t)t70;
        *out_edx = t71;
        XI_CALL_AT(-52, (uintptr_t)t69->f_214, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)t70);
        t72 = (*out_edx);
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = t72;
        t73 = self->f_0;
        t74 = ebx->f_0;
        t75 = XI_CALL_AT(-52, (uintptr_t)t73->f_220, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t76 = ((void *)(*out_ecx));
        t77 = (*out_edx);
        d78 = xi_fpop(pnx_st, pnx_top);
        *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)t76;
        l_38 = (float)((float)((double)((float)d78)));
        t79 = XI_CALL_AT(-52, (uintptr_t)t74->f_21c, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits((double)((float)d78)));
        *out_edx = (uintptr_t)self->f_0;
        t80 = self->f_0;
        t81 = ebx->f_0;
        t82 = XI_CALL_AT(-52, (uintptr_t)t80->f_188, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t83 = (*out_edx);
        *(uint32_t *)&l_38 = (uint32_t)t82;
        XI_CALL_AT(-52, (uintptr_t)t81->f_184, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)t82);
        l_24 = 5u;
        eax = (uintptr_t)(&ebx->p_388);
        edx = (uint32_t)(((uintptr_t)self - (uintptr_t)ebx) / XI_BY(1, 16) * XI_BY(1, 8));
        loc_24 = 5u;
    L_100c96bb:;
        esi = (uintptr_t)(((unsigned char *)((struct o_100c9330_v245 *)eax) + ((int32_t)((uint32_t)edx))));
        edi = (uintptr_t)((struct o_100c9330_v245 *)eax);
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_24 = (uint32_t)(loc_24 - 1u);
        if (loc_24 != 1u)
        {
            eax = (uintptr_t)((((struct o_100c9330_v245 *)eax) + (1)));
            loc_24 = loc_24 - 1u;
            goto L_100c96bb;
        }
        ecx = loc_24 - 1u;
        t84 = self->a_13c[69].f_4_4;
        ebx->f_590 = t84;
        t85 = (((uint32_t)ecx) & 0xffffff00u) | self->a_13c[4].f_0_1;
        *(uint32_t *)&l_38 = (uint32_t)t85;
        t86 = XiControlActor_SetGroundNormal((struct o_10023700_16 *)ebx, t85);
        *out_edx = (uintptr_t)self->f_0;
        t87 = self->f_0;
        t88 = ebx->f_0;
        t89 = XI_CALL_AT(-52, (uintptr_t)t87->f_204, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t90 = ((void *)(*out_ecx));
        t91 = (*out_edx);
        d92 = xi_fpop(pnx_st, pnx_top);
        *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)t90;
        l_38 = (float)((float)((double)((float)d92)));
        *out_edx = t91;
        XI_CALL_AT(-52, (uintptr_t)t88->f_208, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits((double)((float)d92)));
        t93 = (*out_edx);
        *out_eax = (uintptr_t)self->f_0;
        t94 = self->f_0;
        t95 = XI_CALL_AT(-52, (uintptr_t)t94->f_198, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        ebx->f_5e0 = (uint8_t)((uint8_t)t95);
        l_20.f_0 = g_1035d720;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = *(uint32_t *)&g_1035d724;
        l_18.f_0 = g_1035d728;
        l_14.f_0 = g_1035d72c;
        if (self->f_b2_2 != 0u)
        {
            eax = g_1035d728;
        }
        else
        {
            eax = g_1035d728;
            if (ebx->f_b2 == 0u)
            {
                *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)(&l_10);
                l_3c.f_0 = 0x6bu;
                *out_eax = (uintptr_t)(&l_10);
                *out_edx = (uintptr_t)self->f_0;
                t96 = self->f_0;
                t97 = XI_CALL_AT(-52, (uintptr_t)t96->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0x6bu, (uintptr_t)(&l_10));
                t98 = (*out_edx);
                if (((uint8_t)t97) == 0u)
                {
                    eax = t97;
                }
                else
                {
                    eax = t97;
                    edx = t98;
                    *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)(&l_20);
                    *out_eax = eax;
                    t99 = ebx->f_0;
                    {
                        *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)(&l_20);
                        pnx_callee_eax = (*out_eax);
                        t100 = (XI_AT(-60) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t101 = (*out_edx);
                    l_3c.f_0 = t100;
                    t102 = XI_CALL_AT(-52, (uintptr_t)t99->f_1d4, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 2u, (uintptr_t)t100, (uintptr_t)(&l_20));
                    t103 = (uintptr_t)((void *)(*out_ecx));
                    if (((uint8_t)t102) == 0u)
                    {
                        eax = t102;
                    }
                    else
                    {
                        ecx = t103;
                        *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)(&l_10);
                        l_3c.f_0 = (uintptr_t)(&l_20);
                        *out_eax = (uintptr_t)(&l_20);
                        t104 = Vec3_SubInPlace((struct o_10003890_v392 *)(&l_20), (struct o_10003890_v392 *)(&l_10));
                        l_14.f_0 = 0x3f800000u;
                        eax = t104;
                    }
                }
            }
        }
        *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)(&l_20);
        l_3c.f_0 = (uintptr_t)(&self->a_13c[77]);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&self->a_13c[77]);
        t105 = fn_10026e90((struct o_10026e90_0 *)(&self->a_13c[77]), (struct o_10026e90_1 *)(&l_20), out_edx);
        t106 = (*out_edx);
        self->a_13c[77].f_c_4 = 0x3f800000u;
        {
            pnx_callee_eax = (*out_eax);
            t107 = (XI_AT(-56) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), t106, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t108 = (*out_edx);
        *(uint32_t *)&l_38 = (uint32_t)t107;
        *out_edx = t108;
        XiSkeletonActor_update_turn_with_pitch_inner_step(((void *)(*out_ecx)), t107, pnx_st, pnx_top, pnx_fcw, out_ecx);
        t109 = (*out_edx);
        d110 = xi_fpop(pnx_st, pnx_top);
        ((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = (float)((float)((double)((float)d110)));
        *(uint32_t *)&l_38 = (uint32_t)(uintptr_t)(&l_20);
        l_3c.f_0 = (uintptr_t)(&self->a_13c[79]);
        l_20.f_0 = 0u;
        l_18.f_0 = 0u;
        l_14.f_0 = 0x3f800000u;
        fn_10026e90((struct o_10026e90_0 *)(&self->a_13c[79]), (struct o_10026e90_1 *)(&l_20), out_edx);
        self->a_13c[79].f_c_4 = 0x3f800000u;
        esi = l_30.f_0;
        edi = l_34.f_0;
    }
    *out_esi = esi;
    *out_edi = edi;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_update_turn_with_pitch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a8) XiSkeletonActor_XiSkeletonActor_update_turn_with_pitch((struct o_100c9330_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
