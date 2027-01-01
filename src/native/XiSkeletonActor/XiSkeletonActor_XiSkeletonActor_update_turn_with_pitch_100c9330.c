/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c9330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_update_turn_with_pitch_100c9330.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "XiActor_GetRace_10084420.h"
#include "XiControlActor_SetGroundNormal_100aaee0.h"
#include "XiSkeletonActor_update_turn_with_pitch_inner_step_100222b0.h"
#include "fn_10026e90_10026e90.h"

uint32_t XiSkeletonActor_XiSkeletonActor_update_turn_with_pitch(struct XiSkeletonActor *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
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
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;

    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u)) == 0u)
    {
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx + 0x34u));
        *out_eax = ebx + 0x34u;
        *out_edx = in_edx;
        t1 = fn_10026e90(ebx + 0x34u, (uint32_t)(uintptr_t)(self) + 0x5fcu, out_edx);
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx + 0xc4u));
        *out_edx = t2;
        t3 = fn_10026e90(ebx + 0xc4u, (uint32_t)(uintptr_t)(self) + 0x5fcu, out_edx);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
        t5 = CXiControlActor_SetVec4(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self) + 0x5fcu, out_edx);
        t6 = (*out_ecx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx + 0x5c4u));
        *out_ecx = t6;
        *out_edx = ebx + 0x5c4u;
        fn_10026e90(ebx + 0x5c4u, (uint32_t)(uintptr_t)(self) + 0x5fcu, out_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx + 0x5fcu));
        *out_eax = ebx + 0x5fcu;
        t9 = fn_10026e90(ebx + 0x5fcu, (uint32_t)(uintptr_t)(self) + 0x5fcu, out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x9d8u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx + 0x9d8u));
        xi_st32(XI_PTR(unsigned char *, ebx + 0x608u), (uint32_t)(0x3f800000u));
        *out_ecx = (uint32_t)(uintptr_t)(self) + 0x9d8u;
        *out_edx = ebx + 0x9d8u;
        t10 = fn_10026e90(ebx + 0x9d8u, (uint32_t)(uintptr_t)(self) + 0x9d8u, out_edx);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebx + 0x9e4u), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x61cu));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx + 0x44u));
        *out_ecx = t11;
        *out_edx = t12;
        t13 = fn_10026e90(ebx + 0x44u, (uint32_t)(uintptr_t)(self) + 0x61cu, out_edx);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        d16 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x44u));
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
            d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi), (float)((float)d17));
        }
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, esi)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi), (float)((float)d18));
        }
        d19 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u));
        if ((xi_fsw(d19, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d19, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d19, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx + 0x48u), (float)((float)d20));
        }
        d21 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u));
        if (!(d21 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx + 0x48u), (float)((float)d22));
        }
        d23 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu));
        if ((xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d23, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d24 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx + 0x4cu), (float)((float)d24));
        }
        d25 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu));
        if (!(d25 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d26 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx + 0x4cu), (float)((float)d26));
        }
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x61cu));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
        *out_eax = eax;
        t27 = fn_10026e90(esi, (uint32_t)(uintptr_t)(self) + 0x61cu, out_edx);
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d28 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi), (float)((float)d28));
        }
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, esi)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d29 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi), (float)((float)d29));
        }
        d30 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u));
        if ((xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx + 0x48u), (float)((float)d31));
        }
        d32 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u));
        if (!(d32 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx + 0x48u), (float)((float)d33));
        }
        d34 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu));
        if ((xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d35 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx + 0x4cu), (float)((float)d35));
        }
        d36 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu));
        if (d36 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
            d37 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, ebx + 0x4cu), (float)((float)d37));
        }
        t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x61cu));
        xi_st32(XI_PTR(unsigned char *, ebx + 0xe4u), (uint32_t)(t38));
        t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x620u));
        xi_st32(XI_PTR(unsigned char *, ebx + 0xe8u), (uint32_t)(t39));
        t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x624u));
        xi_st32(XI_PTR(unsigned char *, ebx + 0xecu), (uint32_t)(t40));
        t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x628u));
        xi_st32(XI_PTR(unsigned char *, ebx + 0xf0u), (uint32_t)(t41));
        t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x61cu));
        xi_st32(XI_PTR(unsigned char *, ebx + 0xe4u), (uint32_t)(t42));
        t43 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x620u));
        xi_st32(XI_PTR(unsigned char *, ebx + 0xe8u), (uint32_t)(t43));
        t44 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x624u));
        t45 = xi_ld32(XI_PTR(unsigned char *, ebx));
        xi_st32(XI_PTR(unsigned char *, ebx + 0xecu), (uint32_t)(t44));
        t46 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x628u));
        xi_st32(XI_PTR(unsigned char *, ebx + 0xf0u), (uint32_t)(t46));
        *out_eax = t44;
        *out_edx = t45;
        t47 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t45 + 0x318u)), 0x12u, 0u, ebx, 0u, 0u);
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
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x61cu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx + 0x61cu));
            *out_eax = eax;
            *out_edx = edx;
            t50 = fn_10026e90(ebx + 0x61cu, (uint32_t)(uintptr_t)(self) + 0x61cu, out_edx);
            t51 = (*out_edx);
            d52 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x61cu));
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
                d53 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, esi), (float)((float)d53));
            }
            if (!((double)xi_ldf32(XI_PTR(unsigned char *, esi)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                d54 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, esi), (float)((float)d54));
            }
            d55 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x620u));
            if ((xi_fsw(d55, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d55, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d55, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                d56 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x620u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx + 0x620u), (float)((float)d56));
            }
            d57 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x620u));
            if (!(d57 < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d57, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d57, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                d58 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x620u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx + 0x620u), (float)((float)d58));
            }
            d59 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x624u));
            if ((xi_fsw(d59, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d59, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d59, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                d60 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x624u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx + 0x624u), (float)((float)d60));
            }
            d61 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x624u));
            if (d61 < (double)(XI_GLOBAL(float, 0x10329d28u)))
            {
                d62 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x624u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx + 0x624u), (float)((float)d62));
            }
        }
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        *out_edx = edx;
        t63 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t64 = xi_ld32(XI_PTR(unsigned char *, ebx));
        t65 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t63 + 0x210u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t66 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t65));
        t67 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t64 + 0x20cu)), 0x12u, 0u, ebx, 0u, 1u, t65);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t68 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t69 = xi_ld32(XI_PTR(unsigned char *, ebx));
        t70 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t68 + 0x218u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t71 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t70));
        *out_edx = t71;
        pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t69 + 0x214u)), 0x12u, 0u, ebx, 0u, 1u, t70);
        t72 = (*out_edx);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        *out_edx = t72;
        t73 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t74 = xi_ld32(XI_PTR(unsigned char *, ebx));
        t75 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t73 + 0x220u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t76 = (*out_ecx);
        t77 = (*out_edx);
        d78 = xi_fpop(pnx_st, pnx_top);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t76));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d78));
        t79 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t74 + 0x21cu)), 0x12u, 0u, ebx, 0u, 1u, cow_f2bits((double)(float)d78));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t80 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t81 = xi_ld32(XI_PTR(unsigned char *, ebx));
        t82 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t80 + 0x188u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t83 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t82));
        pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t81 + 0x184u)), 0x12u, 0u, ebx, 0u, 1u, t82);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
        eax = ebx + 0x388u;
        edx = (uint32_t)(uintptr_t)(self) - ebx;
        loc_24 = 5u;
L_100c96bb: ;
        esi = eax + edx;
        edi = eax;
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24 - 1u));
        if (loc_24 != 1u)
        {
            eax = eax + 0x68u;
            loc_24 = loc_24 - 1u;
            goto L_100c96bb;
        }
        ecx = loc_24 - 1u;
        t84 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x590u));
        xi_st32(XI_PTR(unsigned char *, ebx + 0x590u), (uint32_t)(t84));
        t85 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17cu));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t85));
        XiControlActor_SetGroundNormal(XI_CAST(uint32_t *, ebx), t85); t86 = 0u;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t87 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t88 = xi_ld32(XI_PTR(unsigned char *, ebx));
        t89 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t87 + 0x204u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t90 = (*out_ecx);
        t91 = (*out_edx);
        d92 = xi_fpop(pnx_st, pnx_top);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t90));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d92));
        *out_edx = t91;
        pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t88 + 0x208u)), 0x12u, 0u, ebx, 0u, 1u, cow_f2bits((double)(float)d92));
        t93 = (*out_edx);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t94 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t95 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t94 + 0x198u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        xi_st8(XI_PTR(unsigned char *, ebx + 0x5e0u), (uint8_t)((uint8_t)t95));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d720u))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d724u))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d728u))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035d72cu))));
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb2u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1035d728u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1035d728u));
            if (xi_ld16(XI_PTR(unsigned char *, ebx + 0xb2u)) == 0u)
            {
                xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x6bu));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                t96 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                t97 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t96 + 0x1c8u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 0x6bu, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)));
                t98 = (*out_edx);
                if ((uint8_t)t97 == 0u)
                {
                    eax = t97;
                }
                else
                {
                    eax = t97;
                    edx = t98;
                    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                    *out_eax = eax;
                    t99 = xi_ld32(XI_PTR(unsigned char *, ebx));
                    { xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); pnx_callee_eax = (*out_eax); t100 = XiActor_GetRace(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t101 = (*out_edx);
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(t100));
                    t102 = pnx_gcall_at((pnx_sp0_src - 0x34u), xi_ld32(XI_PTR(unsigned char *, t99 + 0x1d4u)), 0x12u, 0u, ebx, 0u, 2u, t100, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
                    t103 = (*out_ecx);
                    if ((uint8_t)t102 == 0u)
                    {
                        eax = t102;
                    }
                    else
                    {
                        ecx = t103;
                        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                        t104 = Vec3_SubInPlace(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
                        eax = t104;
                    }
                }
            }
        }
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x60cu));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)(self) + 0x60cu;
        t105 = fn_10026e90((uint32_t)(uintptr_t)(self) + 0x60cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), out_edx);
        t106 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x618u), (uint32_t)(0x3f800000u));
        { pnx_callee_eax = (*out_eax); t107 = XiActor_GetRace(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edi), t106, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t108 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t107));
        *out_edx = t108;
        XiSkeletonActor_update_turn_with_pitch_inner_step(XI_CAST(unsigned char *, (*out_ecx)), (pnx_sp0_src - 0x3cu), t107, pnx_st, pnx_top, pnx_fcw, out_ecx);
        t109 = (*out_edx);
        d110 = xi_fpop(pnx_st, pnx_top);
        xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d110));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x62cu));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
        fn_10026e90((uint32_t)(uintptr_t)(self) + 0x62cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x638u), (uint32_t)(0x3f800000u));
        esi = xi_ld32(pnx_sp0 + (-48));
        edi = xi_ld32(pnx_sp0 + (-52));
    }
    *out_esi = esi;
    *out_edi = edi;
    return 0u;
}
