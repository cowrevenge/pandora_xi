/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c9810 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_update_turn_secondary_100c9810.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "XiControlActor_SetGroundNormal_100aaee0.h"
#include "fn_10026e90_10026e90.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_update_turn_secondary(struct o_100c9810_0 *self, uint32_t in_df, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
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
    struct o_100c9810_v0 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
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
    struct o_100c9810_v141 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t6;
    uintptr_t t63;
    struct o_100c9810_v141 *t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    struct o_100c9810_v141 *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    struct o_100c9810_v141 *t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    struct o_100c9810_v141 *t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    struct o_100c9810_v141 *t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    if (self->f_76c == 0)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        ebx = self->f_76c;
        *out_eax = (uintptr_t)(&ebx->p_34);
        *out_edx = in_edx;
        t1 = fn_10026e90((struct o_10026e90_0 *)(&ebx->p_34), (struct o_10026e90_1 *)(&self->a_13c[76]), out_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = fn_10026e90((struct o_10026e90_0 *)(&ebx->p_c4), (struct o_10026e90_1 *)(&self->a_13c[76]), out_edx);
        t4 = (*out_edx);
        t5 = CXiControlActor_SetVec4((struct o_100a57c0_0 *)ebx, (uintptr_t)(&self->a_13c[76]), out_edx);
        t6 = (*out_ecx);
        *out_ecx = t6;
        *out_edx = (uintptr_t)(&ebx->p_5c4);
        fn_10026e90((struct o_10026e90_0 *)(&ebx->p_5c4), (struct o_10026e90_1 *)(&self->a_13c[76]), out_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_eax = (uintptr_t)(&ebx->p_5fc);
        t9 = fn_10026e90((struct o_10026e90_0 *)(&ebx->p_5fc), (struct o_10026e90_1 *)(&self->a_13c[76]), out_edx);
        ebx->f_608 = 0x3f800000u;
        *out_ecx = (uintptr_t)(&self->p_9d8);
        *out_edx = (uintptr_t)(&ebx->p_9d8);
        t10 = fn_10026e90((struct o_10026e90_0 *)(&ebx->p_9d8), (struct o_10026e90_1 *)(&self->p_9d8), out_edx);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ebx->f_9e4 = 0x3f800000u;
        *out_ecx = t11;
        *out_edx = t12;
        t13 = fn_10026e90((struct o_10026e90_0 *)(&ebx->f_44), (struct o_10026e90_1 *)(&self->a_13c[78]), out_edx);
        t14 = (*out_ecx);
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
        t47 = XI_CALL_AT(-20, (uintptr_t)t45->f_318, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 0u);
        t48 = (*out_ecx);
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
        *out_eax = self->f_0;
        *out_edx = edx;
        t63 = self->f_0;
        t64 = ebx->f_0;
        t65 = XI_CALL_AT(-20, (uintptr_t)((struct o_100c8ed0_v463 *)t63)->f_210, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t66 = (*out_edx);
        t67 = XI_CALL_AT(-20, (uintptr_t)t64->f_20c, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)t65);
        *out_edx = self->f_0;
        t68 = self->f_0;
        t69 = ebx->f_0;
        t70 = XI_CALL_AT(-20, (uintptr_t)((struct o_100c8ed0_v463 *)t68)->f_218, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t71 = (*out_edx);
        *out_edx = t71;
        XI_CALL_AT(-20, (uintptr_t)t69->f_214, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)t70);
        t72 = (*out_edx);
        *out_eax = self->f_0;
        *out_edx = t72;
        t73 = self->f_0;
        t74 = ebx->f_0;
        t75 = XI_CALL_AT(-20, (uintptr_t)((struct o_100c8ed0_v463 *)t73)->f_220, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t76 = (*out_ecx);
        t77 = (*out_edx);
        d78 = xi_fpop(pnx_st, pnx_top);
        t79 = XI_CALL_AT(-20, (uintptr_t)t74->f_21c, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits((double)((float)d78)));
        *out_edx = self->f_0;
        t80 = self->f_0;
        t81 = ebx->f_0;
        t82 = XI_CALL_AT(-20, (uintptr_t)((struct o_100c8ed0_v463 *)t80)->f_188, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t83 = (*out_edx);
        XI_CALL_AT(-20, (uintptr_t)t81->f_184, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)t82);
        eax = (uintptr_t)(&ebx->p_388);
        edx = (uint32_t)(((uintptr_t)self - (uintptr_t)ebx) / XI_BY(1, 16) * XI_BY(1, 8));
        loc_4 = 5u;
    L_100c9b99:;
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
        if (((uint32_t)loc_4) != 1u)
        {
            eax = (uintptr_t)((((struct o_100c9330_v245 *)eax) + (1)));
            loc_4 = ((uint32_t)loc_4) - 1u;
            goto L_100c9b99;
        }
        ecx = ((uint32_t)loc_4) - 1u;
        loc_4 = ((uint32_t)loc_4) - 1u;
        t84 = self->a_13c[69].f_4_4;
        ebx->f_590 = t84;
        t85 = (((uint32_t)ecx) & 0xffffff00u) | self->a_13c[4].f_0_1;
        t86 = XiControlActor_SetGroundNormal((struct o_10023700_16 *)ebx, t85);
        *out_edx = self->f_0;
        t87 = self->f_0;
        t88 = ebx->f_0;
        t89 = XI_CALL_AT(-20, (uintptr_t)((struct o_100c8ed0_v463 *)t87)->f_204, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t90 = (*out_ecx);
        t91 = (*out_edx);
        d92 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t91;
        XI_CALL_AT(-20, (uintptr_t)t88->f_208, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits((double)((float)d92)));
        t93 = (*out_edx);
        *out_eax = self->f_0;
        t94 = self->f_0;
        t95 = XI_CALL_AT(-20, (uintptr_t)((struct o_100c8ed0_v463 *)t94)->f_198, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        ebx->f_5e0 = (uint8_t)((uint8_t)t95);
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_update_turn_secondary(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) XiSkeletonActor_XiSkeletonActor_update_turn_secondary((struct o_100c9810_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
