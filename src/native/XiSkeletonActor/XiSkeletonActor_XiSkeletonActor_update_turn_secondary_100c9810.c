/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c9810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_update_turn_secondary_100c9810.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "XiControlActor_SetGroundNormal_100aaee0.h"
#include "fn_10026e90_10026e90.h"

uint32_t XiSkeletonActor_XiSkeletonActor_update_turn_secondary(struct XiSkeletonActor *self, uint32_t in_df, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t27;
    uint32_t t3;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t6;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    if ((self->field_0x76c) == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        ebx = (self->field_0x76c);
        *out_eax = ebx + 0x34u;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        t1 = fn_10026e90(ebx + 0x34u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        *out_edx = t2;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
        t3 = fn_10026e90(ebx + 0xc4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
        t5 = CXiControlActor_SetVec4(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        *out_ecx = t6;
        *out_edx = ebx + 0x5c4u;
        fn_10026e90(ebx + 0x5c4u, (uint32_t)(uintptr_t)(self + 0x5fcu), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_eax = ebx + 0x5fcu;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
        t9 = fn_10026e90(ebx + 0x5fcu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, ebx) + (1544), (uint32_t)(0x3f800000u));
        *out_ecx = (uint32_t)(uintptr_t)(self) + 0x9d8u;
        *out_edx = ebx + 0x9d8u;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
        t10 = fn_10026e90(ebx + 0x9d8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9d8u), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebx) + (2532), (uint32_t)(0x3f800000u));
        *out_ecx = t11;
        *out_edx = t12;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
        t13 = fn_10026e90(ebx + 0x44u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        d16 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (68));
        if ((xi_fsw(d16, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d16, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            ecx = t14;
            edx = t15;
            esi = ebx + 0x44u;
        }
        else
        {
            eax = xi_fsw(d16, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            ecx = t14;
            edx = t15;
            esi = ebx + 0x44u;
            d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d17));
        }
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d18));
        }
        d19 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72));
        if ((xi_fsw(d19, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d19, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d19, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (72), (float)((float)d20));
        }
        d21 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72));
        if (!(d21 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (72), (float)((float)d22));
        }
        d23 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76));
        if ((xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d24 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)d24));
        }
        d25 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76));
        if (!(d25 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d26 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)d26));
        }
        *out_eax = eax;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-20)));
        t27 = fn_10026e90(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu), (uint32_t *)(uintptr_t)(out_edx));
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d28 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d28));
        }
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d29 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d29));
        }
        d30 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72));
        if ((xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (72), (float)((float)d31));
        }
        d32 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72));
        if (!(d32 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (72), (float)((float)d33));
        }
        d34 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76));
        if ((xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d35 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)d35));
        }
        d36 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76));
        if (d36 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
            d37 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)d37));
        }
        t38 = (self->field_0x61c);
        xi_st32(XI_PTR(unsigned char *, ebx) + (228), (uint32_t)(t38));
        t39 = (self->field_0x620);
        xi_st32(XI_PTR(unsigned char *, ebx) + (232), (uint32_t)(t39));
        t40 = (self->field_0x624);
        xi_st32(XI_PTR(unsigned char *, ebx) + (236), (uint32_t)(t40));
        t41 = (self->field_0x628);
        xi_st32(XI_PTR(unsigned char *, ebx) + (240), (uint32_t)(t41));
        t42 = (self->field_0x61c);
        xi_st32(XI_PTR(unsigned char *, ebx) + (228), (uint32_t)(t42));
        t43 = (self->field_0x620);
        xi_st32(XI_PTR(unsigned char *, ebx) + (232), (uint32_t)(t43));
        t44 = (self->field_0x624);
        t45 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        xi_st32(XI_PTR(unsigned char *, ebx) + (236), (uint32_t)(t44));
        t46 = (self->field_0x628);
        xi_st32(XI_PTR(unsigned char *, ebx) + (240), (uint32_t)(t46));
        *out_eax = t44;
        *out_edx = t45;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t47 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (792))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        if (t47 != 0u)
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
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t50 = fn_10026e90(ebx + 0x61cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu), (uint32_t *)(uintptr_t)(out_edx));
            t51 = (*out_edx);
            d52 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1564));
            if ((xi_fsw(d52, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d52, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                edx = t51;
                esi = ebx + 0x61cu;
            }
            else
            {
                eax = xi_fsw(d52, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                edx = t51;
                esi = ebx + 0x61cu;
                d53 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d53));
            }
            if (!((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                d54 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d54));
            }
            d55 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1568));
            if ((xi_fsw(d55, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d55, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d55, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                d56 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1568)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx) + (1568), (float)((float)d56));
            }
            d57 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1568));
            if (!(d57 < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d57, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d57, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                d58 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1568)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx) + (1568), (float)((float)d58));
            }
            d59 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1572));
            if ((xi_fsw(d59, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d59, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d59, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                d60 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1572)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx) + (1572), (float)((float)d60));
            }
            d61 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1572));
            if (d61 < (double)(XI_GLOBAL(float, 0x10329d28u)))
            {
                d62 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1572)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx) + (1572), (float)((float)d62));
            }
        }
        *out_eax = (self->sema);
        *out_edx = edx;
        t63 = (self->sema);
        t64 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t65 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t63) + (528))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t66 = (*out_edx);
        t67 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (524))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t65));
        *out_edx = (self->sema);
        t68 = (self->sema);
        t69 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        t70 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t68) + (536))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t71 = (*out_edx);
        *out_edx = t71;
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t69) + (532))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t70));
        t72 = (*out_edx);
        *out_eax = (self->sema);
        *out_edx = t72;
        t73 = (self->sema);
        t74 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        t75 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t73) + (544))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t76 = (*out_ecx);
        t77 = (*out_edx);
        d78 = xi_fpop(pnx_st, pnx_top);
        t79 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t74) + (540))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d78)));
        *out_edx = (self->sema);
        t80 = (self->sema);
        t81 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        t82 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t80) + (392))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t83 = (*out_edx);
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t81) + (388))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t82));
        eax = ebx + 0x388u;
        edx = (uint32_t)(uintptr_t)(self) - ebx;
        loc_4 = 5u;
L_100c9b99: ;
        esi = eax + edx;
        edi = eax;
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (loc_4 != 1u)
        {
            eax = eax + 0x68u;
            loc_4 = loc_4 - 1u;
            goto L_100c9b99;
        }
        ecx = loc_4 - 1u;
        loc_4 = loc_4 - 1u;
        t84 = (self->field_0x590);
        xi_st32(XI_PTR(unsigned char *, ebx) + (1424), (uint32_t)(t84));
        t85 = (ecx & 0xffffff00u) | (self->field_0x17c);
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t86 = (XiControlActor_SetGroundNormal(XI_CAST(uint32_t *, ebx), t85), 0u);
        *out_edx = (self->sema);
        t87 = (self->sema);
        t88 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        t89 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t87) + (516))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t90 = (*out_ecx);
        t91 = (*out_edx);
        d92 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t91;
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t88) + (520))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d92)));
        t93 = (*out_edx);
        *out_eax = (self->sema);
        t94 = (self->sema);
        t95 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t94) + (408))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        xi_st8(XI_PTR(unsigned char *, ebx) + (1504), (uint8_t)((uint8_t)t95));
    }
    return 0u;
    return eax;
}
