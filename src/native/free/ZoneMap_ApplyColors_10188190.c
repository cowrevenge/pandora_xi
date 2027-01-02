/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188190 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ZoneMap_ApplyColors_10188190.h"
#include "Env_GetAmbientColorPtr_10186fa0.h"
#include "Env_GetColorPtr84_10186f20.h"
#include "XiArea_GetBgFogCol_10186f90.h"
#include "XiArea_GetCharaFogCol_10186f30.h"
#include "XiArea_GetCharaMainLightCol_10186f00.h"
#include "XiArea_GetCharaMainLightVec_10186ec0.h"
#include "XiArea_GetCharaSubLightCol_10186f10.h"
#include "XiArea_GetCharaSubLightVec_10186ee0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "ZoneMap_GetAddr0C4_10186ea0.h"
#include "ZoneMap_GetAddr0F4_10186f80.h"
#include "ZoneMap_GetAddrRef18Plus1C_10186f40.h"
#include "ZoneMap_GetAddrRef18Plus20_10186f50.h"
#include "ZoneMap_GetAddrRef18Plus3C_10186fb0.h"
#include "ZoneMap_GetAddrRef18Plus40_10186fc0.h"

uintptr_t ZoneMap_ApplyColors(struct o_10188190_0 *self, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    double d10;
    double d101;
    double d103;
    double d12;
    double d121;
    double d123;
    double d125;
    double d14;
    double d150;
    double d152;
    double d154;
    double d156;
    double d158;
    double d16;
    double d160;
    double d18;
    double d2;
    double d20;
    double d22;
    double d24;
    double d26;
    double d28;
    double d30;
    double d32;
    double d34;
    double d36;
    double d4;
    double d52;
    double d54;
    double d56;
    double d59;
    double d6;
    double d61;
    double d63;
    double d66;
    double d68;
    double d70;
    double d73;
    double d75;
    double d77;
    double d8;
    double d92;
    double d94;
    double d96;
    double d99;
    uintptr_t eax;
    struct o_1001d940_2 *ebx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t100;
    uint32_t t102;
    struct o_1001d000_1 *t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    struct o_1001d000_1 *t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    struct o_1001d000_1 *t119;
    uint32_t t120;
    uint32_t t122;
    uint32_t t124;
    struct o_1001d000_1 *t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t151;
    uint32_t t153;
    uint32_t t155;
    uint32_t t157;
    uint32_t t159;
    uint32_t t17;
    uint32_t t19;
    uint32_t t21;
    uint32_t t23;
    uint32_t t25;
    uint32_t t27;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t33;
    uint32_t t35;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    uint32_t t5;
    struct o_1001d000_1 *t50;
    uint32_t t51;
    uint32_t t53;
    uint32_t t55;
    struct o_1001d000_1 *t57;
    uint32_t t58;
    uint32_t t60;
    uint32_t t62;
    struct o_1001d000_1 *t64;
    uint32_t t65;
    uint32_t t67;
    uint32_t t69;
    uint32_t t7;
    struct o_1001d000_1 *t71;
    uint32_t t72;
    uint32_t t74;
    uint32_t t76;
    struct o_100013c0_t3 *t78;
    struct o_1001d940_2 *t79;
    uint32_t t80;
    struct o_100013c0_t3 *t81;
    uint32_t t82;
    uint32_t t83;
    struct o_100013c0_t3 *t84;
    struct o_1001d940_2 *t85;
    uint32_t t86;
    struct o_100013c0_t3 *t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    struct o_1001d000_1 *t90;
    uint32_t t91;
    uint32_t t93;
    uint32_t t95;
    struct o_1001d000_1 *t97;
    uint32_t t98;
    if (g_1065cb04 == 0)
    {
        esi = arg_0x4;
        goto L_101881c3;
    }
    eax = g_1065cb04;
    esi = arg_0x4;
    if ((uintptr_t)self != (uintptr_t)((struct o_1003d9a0_v19 *)eax)->f_1c4)
    {
        goto L_101881c3;
    }
    if (((struct o_1003d9a0_v19 *)eax)->f_1b4 == 0xb6u)
    {
        goto L_10188208;
    }
    eax = ((struct o_1003d9a0_v19 *)eax)->f_1b4;
    if (eax == 0x84u)
    {
        goto L_10188208;
    }
L_101881c3:;
    t1 = ((struct o_10188190_v6 *)esi)->f_c;
    arg_0x4 = t1;
    d2 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->f_64_4 = (float)((float)d2);
    t3 = ((struct o_10188190_v6 *)esi)->f_d;
    arg_0x4 = t3;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->f_68_4 = (float)((float)d4);
    t5 = ((struct o_10188190_v6 *)esi)->f_e;
    self->a_0_412[0].f_70 = 0x3f800000u;
    arg_0x4 = t5;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->f_6c_4 = (float)((float)d6);
L_10188208:;
    t7 = ((struct o_10188190_v6 *)esi)->f_14;
    arg_0x4 = t7;
    d8 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->a_0_412[0].f_84 = (float)((float)d8);
    t9 = ((struct o_10188190_v6 *)esi)->f_15;
    arg_0x4 = t9;
    d10 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->a_0_412[0].f_88 = (float)((float)d10);
    t11 = ((struct o_10188190_v6 *)esi)->f_16;
    self->a_0_412[0].f_90 = 0x3f800000u;
    arg_0x4 = t11;
    d12 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->a_0_412[0].f_8c = (float)((float)d12);
    t13 = ((struct o_10188190_v6 *)esi)->f_18;
    arg_0x4 = t13;
    d14 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->a_0_412[0].f_94 = (float)((float)d14);
    t15 = ((struct o_10188190_v6 *)esi)->f_19;
    arg_0x4 = t15;
    d16 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->a_0_412[0].f_98 = (float)((float)d16);
    t17 = ((struct o_10188190_v6 *)esi)->f_1a;
    self->a_0_412[0].f_a0 = 0x3f800000u;
    arg_0x4 = t17;
    d18 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->a_0_412[0].f_9c = (float)((float)d18);
    t19 = ((struct o_10188190_v6 *)esi)->f_2c;
    arg_0x4 = t19;
    d20 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->f_e4_4 = (float)((float)d20);
    t21 = ((struct o_10188190_v6 *)esi)->f_2d;
    arg_0x4 = t21;
    d22 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->f_e8_4 = (float)((float)d22);
    t23 = ((struct o_10188190_v6 *)esi)->f_2e;
    self->a_0_412[0].f_f0 = 0x3f800000u;
    arg_0x4 = t23;
    d24 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->f_ec_4 = (float)((float)d24);
    t25 = ((struct o_10188190_v6 *)esi)->f_34;
    arg_0x4 = t25;
    d26 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->a_0_412[0].f_104 = (float)((float)d26);
    t27 = ((struct o_10188190_v6 *)esi)->f_35;
    arg_0x4 = t27;
    d28 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->a_0_412[0].f_108 = (float)((float)d28);
    t29 = ((struct o_10188190_v6 *)esi)->f_36;
    arg_0x4 = t29;
    self->a_0_412[0].f_110 = 0x3f800000u;
    d30 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->a_0_412[0].f_10c = (float)((float)d30);
    t31 = ((struct o_10188190_v6 *)esi)->f_38;
    arg_0x4 = t31;
    d32 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->a_0_412[0].f_114 = (float)((float)d32);
    t33 = ((struct o_10188190_v6 *)esi)->f_39;
    arg_0x4 = t33;
    d34 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->a_0_412[0].f_118 = (float)((float)d34);
    t35 = ((struct o_10188190_v6 *)esi)->f_3a;
    self->a_0_412[0].f_120 = 0x3f800000u;
    arg_0x4 = t35;
    d36 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->a_0_412[0].f_11c = (float)((float)d36);
    if (!(((struct o_10188190_v6 *)esi)->f_0 & 1u))
    {
        goto L_10188857;
    }
    t37 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_30);
    arg_0x4 = t37;
    t38 = (uint32_t)arg_0x4;
    self->a_0_412[0].f_a4 = (float)((float)((double)((int32_t)t38)));
    t39 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_31);
    arg_0x4 = t39;
    t40 = (uint32_t)arg_0x4;
    self->a_0_412[0].f_a8 = (float)((float)((double)((int32_t)t40)));
    t41 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_32);
    arg_0x4 = t41;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xb0, 0x160)) = 0x3f800000u;
    t42 = (uint32_t)arg_0x4;
    self->a_0_412[0].f_ac = (float)((float)((double)((int32_t)t42)));
    YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&self->a_0_412[0].f_a4), (uintptr_t)(&self->a_0_412[0].f_a4), 0u, pnx_st, pnx_top, pnx_fcw);
    t43 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_10);
    arg_0x4 = t43;
    t44 = (uint32_t)arg_0x4;
    self->f_24_4 = (float)((float)((double)((int32_t)t44)));
    t45 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_11);
    arg_0x4 = t45;
    t46 = (uint32_t)arg_0x4;
    self->a_0_412[0].f_28 = (float)((float)((double)((int32_t)t46)));
    t47 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_12);
    arg_0x4 = t47;
    self->a_0_412[0].f_30 = 0x3f800000u;
    t48 = (uint32_t)arg_0x4;
    self->f_2c_4 = (float)((float)((double)((int32_t)t48)));
    YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&self->f_24_4), (uintptr_t)(&self->f_24_4), 0u, pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&self->f_74_4 = *(uint32_t *)&g_103779a4;
    *(uint32_t *)&self->f_78_4 = *(uint32_t *)&g_103779a8;
    *(uint32_t *)&self->f_7c_4 = *(uint32_t *)&g_103779ac;
    self->a_0_412[0].f_80 = g_103779b0;
    *(uint32_t *)&self->f_f4_4 = *(uint32_t *)&g_103779b4;
    t49 = *(uint32_t *)&g_103779b8;
    *(uint32_t *)&self->f_f8_4 = (uint32_t)t49;
    *(uint32_t *)&self->f_fc_4 = *(uint32_t *)&g_103779bc;
    self->a_0_412[0].f_100 = g_103779c0;
    if (g_1065cb04 == (uintptr_t)self)
    {
        eax = g_1065cb04;
        edx = t49;
        if (((struct o_1003d9a0_v19 *)eax)->f_1c4 != 0)
        {
            ebx = ((struct o_1003d9a0_v19 *)eax)->f_1c4;
            if ((uintptr_t)self != (uintptr_t)ebx)
            {
                {
                    pnx_callee_eax = reg_eax;
                    t50 = (Env_GetAmbientColorPtr((uintptr_t)ebx, &pnx_callee_eax), ((struct o_1001d000_1 *)pnx_callee_eax));
                }
                t51 = ((struct o_10188190_v6 *)esi)->f_34;
                arg_0x4 = t51;
                d52 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t50->f_0 = (float)((float)d52);
                t53 = ((struct o_10188190_v6 *)esi)->f_35;
                arg_0x4 = t53;
                d54 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t50->f_4 = (float)((float)d54);
                t55 = ((struct o_10188190_v6 *)esi)->f_36;
                arg_0x4 = t55;
                d56 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t50->f_8 = (float)((float)d56);
                t50->f_c = 0x3f800000u;
                {
                    pnx_callee_eax = reg_eax;
                    t57 = (Env_GetColorPtr84((uintptr_t)ebx, &pnx_callee_eax), ((struct o_1001d000_1 *)pnx_callee_eax));
                }
                t58 = ((struct o_10188190_v6 *)esi)->f_14;
                arg_0x4 = t58;
                d59 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t57->f_0 = (float)((float)d59);
                t60 = ((struct o_10188190_v6 *)esi)->f_15;
                arg_0x4 = t60;
                d61 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t57->f_4 = (float)((float)d61);
                t62 = ((struct o_10188190_v6 *)esi)->f_16;
                arg_0x4 = t62;
                d63 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t57->f_8 = (float)((float)d63);
                t57->f_c = 0x3f800000u;
                {
                    pnx_callee_eax = reg_eax;
                    t64 = (XiArea_GetBgFogCol((uintptr_t)ebx, &pnx_callee_eax), ((struct o_1001d000_1 *)pnx_callee_eax));
                }
                t65 = ((struct o_10188190_v6 *)esi)->f_38;
                arg_0x4 = t65;
                d66 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t64->f_0 = (float)((float)d66);
                t67 = ((struct o_10188190_v6 *)esi)->f_39;
                arg_0x4 = t67;
                d68 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t64->f_4 = (float)((float)d68);
                t69 = ((struct o_10188190_v6 *)esi)->f_3a;
                arg_0x4 = t69;
                d70 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t64->f_8 = (float)((float)d70);
                t64->f_c = 0x3f800000u;
                {
                    pnx_callee_eax = reg_eax;
                    t71 = (XiArea_GetCharaFogCol((uintptr_t)ebx, &pnx_callee_eax), ((struct o_1001d000_1 *)pnx_callee_eax));
                }
                t72 = ((struct o_10188190_v6 *)esi)->f_18;
                arg_0x4 = t72;
                d73 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t71->f_0 = (float)((float)d73);
                t74 = ((struct o_10188190_v6 *)esi)->f_19;
                arg_0x4 = t74;
                d75 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t71->f_4 = (float)((float)d75);
                t76 = ((struct o_10188190_v6 *)esi)->f_1a;
                arg_0x4 = t76;
                d77 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t71->f_8 = (float)((float)d77);
                t71->f_c = 0x3f800000u;
                {
                    pnx_callee_eax = reg_eax;
                    t78 = (ZoneMap_GetAddrRef18Plus3C((struct o_1003b210_v264 *)ebx, &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
                }
                t79 = ((struct o_1001d940_2 *)(*out_ecx));
                t80 = ((struct o_10188190_v6 *)esi)->f_3c;
                t78->f_0 = t80;
                *out_edx = t80;
                {
                    pnx_callee_eax = reg_eax;
                    t81 = (ZoneMap_GetAddrRef18Plus40((struct o_1003b210_v264 *)t79, &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
                }
                t82 = (uint32_t)(*out_edx);
                t83 = ((struct o_10188190_v6 *)esi)->f_40;
                t81->f_0 = t83;
                {
                    pnx_callee_eax = reg_eax;
                    t84 = (ZoneMap_GetAddrRef18Plus1C((struct o_1003b210_v264 *)ebx, &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
                }
                t85 = ((struct o_1001d940_2 *)(*out_ecx));
                t86 = ((struct o_10188190_v6 *)esi)->f_1c;
                t84->f_0 = t86;
                *out_edx = t86;
                {
                    pnx_callee_eax = reg_eax;
                    t87 = (ZoneMap_GetAddrRef18Plus20((struct o_1003b210_v264 *)t85, &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
                }
                t88 = (uint32_t)(*out_edx);
                t89 = ((struct o_10188190_v6 *)esi)->f_20;
                t87->f_0 = t89;
                {
                    pnx_callee_eax = reg_eax;
                    t90 = (ZoneMap_GetAddr0F4((uintptr_t)ebx, &pnx_callee_eax), ((struct o_1001d000_1 *)pnx_callee_eax));
                }
                t91 = ((struct o_10188190_v6 *)esi)->f_2c;
                arg_0x4 = t91;
                d92 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t90->f_0 = (float)((float)d92);
                t93 = ((struct o_10188190_v6 *)esi)->f_2d;
                arg_0x4 = t93;
                d94 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t90->f_4 = (float)((float)d94);
                t95 = ((struct o_10188190_v6 *)esi)->f_2e;
                arg_0x4 = t95;
                d96 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t90->f_8 = (float)((float)d96);
                t90->f_c = 0x3f800000u;
                {
                    pnx_callee_eax = reg_eax;
                    t97 = (XiArea_GetCharaSubLightCol((uintptr_t)ebx, &pnx_callee_eax), ((struct o_1001d000_1 *)pnx_callee_eax));
                }
                t98 = ((struct o_10188190_v6 *)esi)->f_c;
                arg_0x4 = t98;
                d99 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t97->f_0 = (float)((float)d99);
                t100 = ((struct o_10188190_v6 *)esi)->f_d;
                arg_0x4 = t100;
                d101 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t97->f_4 = (float)((float)d101);
                t102 = ((struct o_10188190_v6 *)esi)->f_e;
                arg_0x4 = t102;
                d103 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t97->f_8 = (float)((float)d103);
                t97->f_c = 0x3f800000u;
                {
                    pnx_callee_eax = reg_eax;
                    t104 = (ZoneMap_GetAddr0C4((uintptr_t)ebx, &pnx_callee_eax), ((struct o_1001d000_1 *)pnx_callee_eax));
                }
                t105 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_30);
                arg_0x4 = t105;
                t106 = (uint32_t)arg_0x4;
                t104->f_0 = (float)((float)((double)((int32_t)t106)));
                t107 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_31);
                arg_0x4 = t107;
                t108 = (uint32_t)arg_0x4;
                t104->f_4 = (float)((float)((double)((int32_t)t108)));
                t109 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_32);
                arg_0x4 = t109;
                t104->f_c = 0x3f800000u;
                t110 = (uint32_t)arg_0x4;
                t104->f_8 = (float)((float)((double)((int32_t)t110)));
                *out_edx = t109;
                YmCameraManager_fn_100274b0((struct o_10003890_v392 *)t104, (uintptr_t)t104, 0u, pnx_st, pnx_top, pnx_fcw);
                t111 = (uint32_t)(*out_edx);
                {
                    pnx_callee_eax = reg_eax;
                    t112 = (XiArea_GetCharaSubLightVec((uintptr_t)ebx, &pnx_callee_eax), ((struct o_1001d000_1 *)pnx_callee_eax));
                }
                t113 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_10);
                arg_0x4 = t113;
                t114 = (uint32_t)arg_0x4;
                t112->f_0 = (float)((float)((double)((int32_t)t114)));
                t115 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_11);
                arg_0x4 = t115;
                t116 = (uint32_t)arg_0x4;
                t112->f_4 = (float)((float)((double)((int32_t)t116)));
                t117 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_12);
                arg_0x4 = t117;
                t112->f_c = 0x3f800000u;
                t118 = (uint32_t)arg_0x4;
                t112->f_8 = (float)((float)((double)((int32_t)t118)));
                YmCameraManager_fn_100274b0((struct o_10003890_v392 *)t112, (uintptr_t)t112, 0u, pnx_st, pnx_top, pnx_fcw);
                if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1b4 == 0xb6u)
                {
                    edx = g_1065cb04;
                    goto L_1018871e;
                }
                eax = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1b4;
                edx = g_1065cb04;
                if (eax != 0x84u)
                {
                    goto L_101887a8;
                }
            L_1018871e:;
                {
                    pnx_callee_eax = reg_eax;
                    t119 = (XiArea_GetCharaMainLightCol((uintptr_t)ebx, &pnx_callee_eax), ((struct o_1001d000_1 *)pnx_callee_eax));
                }
                t120 = ((struct o_10188190_v6 *)esi)->f_c;
                arg_0x4 = t120;
                d121 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t119->f_0 = (float)((float)d121);
                t122 = ((struct o_10188190_v6 *)esi)->f_d;
                arg_0x4 = t122;
                d123 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t119->f_4 = (float)((float)d123);
                t124 = ((struct o_10188190_v6 *)esi)->f_e;
                arg_0x4 = t124;
                d125 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
                t119->f_8 = (float)((float)d125);
                t119->f_c = 0x3f800000u;
                {
                    pnx_callee_eax = reg_eax;
                    t126 = (XiArea_GetCharaMainLightVec((uintptr_t)ebx, &pnx_callee_eax), ((struct o_1001d000_1 *)pnx_callee_eax));
                }
                t127 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_10);
                arg_0x4 = t127;
                t128 = (uint32_t)arg_0x4;
                t126->f_0 = (float)((float)((double)((int32_t)t128)));
                t129 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_11);
                arg_0x4 = t129;
                t130 = (uint32_t)arg_0x4;
                t126->f_4 = (float)((float)((double)((int32_t)t130)));
                t131 = (uint32_t)((int8_t)((struct o_10188190_v6 *)esi)->f_12);
                arg_0x4 = t131;
                t126->f_c = 0x3f800000u;
                t132 = (uint32_t)arg_0x4;
                t126->f_8 = (float)((float)((double)((int32_t)t132)));
                YmCameraManager_fn_100274b0((struct o_10003890_v392 *)t126, (uintptr_t)t126, 0u, pnx_st, pnx_top, pnx_fcw);
            }
        }
    }
L_101887a8:;
    t133 = *(uint32_t *)&self->a_0_412[0].f_a4;
    t134 = *(uint32_t *)&self->a_0_412[0].f_a8;
    t135 = *(uint32_t *)&self->a_0_412[0].f_ac;
    self->a_0_412[0].f_14c = t133;
    t136 = *(uintptr_t *)((unsigned char *)self + XI_BY(0xb0, 0x160));
    self->a_0_412[0].f_150 = t134;
    t137 = *(uint32_t *)&self->f_e4_4;
    self->a_0_412[0].f_154 = t135;
    t138 = *(uint32_t *)&self->f_e8_4;
    self->a_0_412[0].f_158 = t136;
    t139 = *(uint32_t *)&self->f_ec_4;
    self->a_0_412[0].f_16c = t137;
    t140 = self->a_0_412[0].f_f0;
    self->a_0_412[0].f_170 = t138;
    t141 = *(uint32_t *)&self->f_24_4;
    self->a_0_412[0].f_174 = t139;
    t142 = *(uint32_t *)&self->a_0_412[0].f_28;
    self->a_0_412[0].f_178 = t140;
    t143 = *(uint32_t *)&self->f_2c_4;
    self->a_0_412[0].f_17c = t141;
    t144 = self->a_0_412[0].f_30;
    self->a_0_412[0].f_180 = t142;
    t145 = *(uint32_t *)&self->f_64_4;
    self->a_0_412[0].f_184 = t143;
    t146 = *(uint32_t *)&self->f_68_4;
    self->a_0_412[0].f_188 = t144;
    t147 = *(uint32_t *)&self->f_6c_4;
    self->f_19c = t145;
    t148 = self->a_0_412[0].f_70;
    self->f_1a0 = t146;
    self->f_1a4 = t147;
    self->f_1a8 = t148;
    return t148;
L_10188857:;
    t149 = ((struct o_10188190_v6 *)esi)->f_10;
    arg_0x4 = t149;
    d150 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->f_74_4 = (float)((float)d150);
    t151 = ((struct o_10188190_v6 *)esi)->f_11;
    arg_0x4 = t151;
    d152 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->f_78_4 = (float)((float)d152);
    t153 = ((struct o_10188190_v6 *)esi)->f_12;
    self->a_0_412[0].f_80 = 0x3f800000u;
    arg_0x4 = t153;
    d154 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->f_7c_4 = (float)((float)d154);
    t155 = ((struct o_10188190_v6 *)esi)->f_30;
    arg_0x4 = t155;
    d156 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->f_f4_4 = (float)((float)d156);
    t157 = ((struct o_10188190_v6 *)esi)->f_31;
    arg_0x4 = t157;
    d158 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->f_f8_4 = (float)((float)d158);
    t159 = ((struct o_10188190_v6 *)esi)->f_32;
    self->a_0_412[0].f_100 = 0x3f800000u;
    arg_0x4 = t159;
    d160 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329e94));
    self->f_fc_4 = (float)((float)d160);
    return t159;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_ApplyColors(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)ZoneMap_ApplyColors((struct o_10188190_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
