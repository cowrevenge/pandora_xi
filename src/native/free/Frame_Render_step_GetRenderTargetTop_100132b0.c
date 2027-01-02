/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100132b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Frame_Render_step_GetRenderTargetTop_100132b0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000a4f0_1000a4f0.h"
#include "KO_MapLocation_fn_1000a5a0_1000a5a0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void Frame_Render_step_GetRenderTargetTop(struct o_100132b0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n23011 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_n21868 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_n23011 l_20;
    struct o_n21868 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d75;
    double d77;
    double d78;
    double d79;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    struct o_100132b0_v5 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    struct o_100132b0_v275 *t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t76;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uint32_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    if (self->f_326_1 != 0u)
    {
        goto L_100132d5;
    }
    if (self->f_325_1 != 0u)
    {
        goto L_100132d5;
    }
    if (self->f_324_1 == 0u)
    {
        edx = in_edx;
        goto L_100135bd;
    }
L_100132d5:;
    t1 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_100132b0_v5 *)pnx_callee_eax));
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = 0u;
    *(uint32_t *)&l_20.f_0 = *(uint32_t *)&t1->f_0;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = 0u;
    t2 = *(uint32_t *)&t1->f_0;
    g_103501a8 = (float)((float)((double)((int64_t)cow_i64((uint32_t)t2, 0u))));
    t3 = *(uint32_t *)&t1->f_4;
    *(uint32_t *)&l_20.f_0 = (uint32_t)t3;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = 0u;
    g_103501ac = (float)((float)((double)((int64_t)cow_i64((uint32_t)t3, 0u))));
    t4 = *(uint32_t *)&t1->f_8;
    *(uint32_t *)&l_20.f_0 = (uint32_t)t4;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = 0u;
    *((float *)&g_103501b8.p_4) = (float)((float)((double)((int64_t)cow_i64((uint32_t)t4, 0u))));
    t5 = *(uint32_t *)&t1->f_4;
    *(uint32_t *)&l_20.f_0 = (uint32_t)t5;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = 0u;
    *((float *)&g_103501b8.p_8) = (float)((float)((double)((int64_t)cow_i64((uint32_t)t5, 0u))));
    *(uint32_t *)&l_20.f_0 = *(uint32_t *)&t1->f_0;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = 0u;
    t6 = *(uint32_t *)&t1->f_0;
    g_103501d0 = (float)((float)((double)((int64_t)cow_i64((uint32_t)t6, 0u))));
    t7 = *(uint32_t *)&t1->f_c;
    *(uint32_t *)&l_20.f_0 = (uint32_t)t7;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = 0u;
    g_103501d4 = (float)((float)((double)((int64_t)cow_i64((uint32_t)t7, 0u))));
    t8 = *(uint32_t *)&t1->f_8;
    *(uint32_t *)&l_20.f_0 = (uint32_t)t8;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = 0u;
    g_103501e4 = (float)((float)((double)((int64_t)cow_i64((uint32_t)t8, 0u))));
    t9 = *(uint32_t *)&t1->f_c;
    *(uint32_t *)&l_20.f_0 = (uint32_t)t9;
    g_103501e8 = (float)((float)((double)((int64_t)cow_i64((uint32_t)t9, 0u))));
    if ((self->f_327_1 * 2u) <= 0xffu)
    {
        eax = self->f_327_1 * 2u;
    }
    else
    {
        eax = 0xffu;
    }
    self->f_327_1 = (uint8_t)((uint8_t)((uint32_t)eax));
    eax = (uintptr_t)(&g_103501b8);
L_100133a7:;
    t10 = self->f_324_4;
    ((struct o_1000b1b0_v11 *)eax)->f_0 = t10;
    if ((uintptr_t)((((struct o_1000b1b0_v11 *)eax) + (1))) < (uintptr_t)(&g_10350208))
    {
        eax = (uintptr_t)((((struct o_1000b1b0_v11 *)eax) + (1)));
        goto L_100133a7;
    }
    l_2c.f_0 = 0u;
    l_30.f_0 = 7u;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t11;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)7u, (uintptr_t)0u);
    l_2c.f_0 = 0u;
    l_30.f_0 = 0xeu;
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t12;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t12, (uintptr_t)0xeu, (uintptr_t)0u);
    l_2c.f_0 = 1u;
    l_30.f_0 = 9u;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t13;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)9u, (uintptr_t)1u);
    l_2c.f_0 = 2u;
    l_30.f_0 = 1u;
    l_34.f_0 = 0u;
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_38.f_0 = t14;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    l_2c.f_0 = 0u;
    l_30.f_0 = 2u;
    l_34.f_0 = 0u;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_38.f_0 = t15;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t15, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
    l_2c.f_0 = 0u;
    l_30.f_0 = 3u;
    l_34.f_0 = 0u;
    t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_38.f_0 = t16;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)0u);
    l_2c.f_0 = 2u;
    l_30.f_0 = 4u;
    l_34.f_0 = 0u;
    t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_38.f_0 = t17;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t17, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
    l_2c.f_0 = 0u;
    l_30.f_0 = 5u;
    l_34.f_0 = 0u;
    t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_38.f_0 = t18;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t18, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
    l_2c.f_0 = 0u;
    l_30.f_0 = 6u;
    l_34.f_0 = 0u;
    t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_38.f_0 = t19;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)0u);
    l_2c.f_0 = 1u;
    l_30.f_0 = 4u;
    l_34.f_0 = 1u;
    t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_38.f_0 = t20;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t20, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    l_2c.f_0 = 1u;
    l_30.f_0 = 1u;
    l_34.f_0 = 1u;
    t21 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_38.f_0 = t21;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t21, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    l_2c.f_0 = 1u;
    l_30.f_0 = 0x1bu;
    t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t22;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t22)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t22)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)0x1bu, (uintptr_t)1u);
    l_2c.f_0 = 5u;
    l_30.f_0 = 0x13u;
    t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t23;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t23)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t23)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t23, (uintptr_t)0x13u, (uintptr_t)5u);
    l_2c.f_0 = 2u;
    l_30.f_0 = 0x14u;
    t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t24;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t24, (uintptr_t)0x14u, (uintptr_t)2u);
    l_2c.f_0 = 0x44u;
    t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_30.f_0 = t25;
    *out_edx = g_1045666c;
    t26 = g_1045666c;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t25, (uintptr_t)0x44u);
    t27 = (*out_edx);
    l_2c.f_0 = 0x14u;
    l_30.f_0 = (uintptr_t)(&g_103501a8);
    l_34.f_0 = 2u;
    l_38.f_0 = 5u;
    *out_ebx = 0u;
    *out_edx = t27;
    (XI_AT(-60) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x14u, 5u, 2u, (uintptr_t)(&g_103501a8), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t28 = (*out_edx);
    t29 = CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)g_104566e8);
    if (((uint8_t)t29) != 0u)
    {
        l_2c.f_0 = 0u;
        t30 = ((struct o_10002040_t3 *)g_1045666c)->f_1a0;
        l_30.f_0 = t30;
        t31 = ((struct o_10002040_t3 *)g_1045666c)->f_198;
        l_34.f_0 = t31;
        *out_ebx = 0u;
        *out_edx = t30;
        (XI_AT(-56) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, t31, t30, 0u, &pnx_callee_eax, out_edx));
        t32 = (*out_edx);
        l_2c.f_0 = 0x14u;
        l_30.f_0 = (uintptr_t)(&g_103501a8);
        l_34.f_0 = 2u;
        l_38.f_0 = 5u;
        *out_ebx = 0u;
        *out_edx = t32;
        t33 = (XI_AT(-60) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x14u, 5u, 2u, (uintptr_t)(&g_103501a8), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t34 = (*out_edx);
        l_2c.f_0 = 0u;
        l_30.f_0 = 0u;
        (XI_AT(-52) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, (*out_edi), (*out_esi), out_edx));
    }
    l_2c.f_0 = 1u;
    l_30.f_0 = 7u;
    t35 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t35;
    *out_edx = ((struct o_10003890_t3 *)t35)->f_0;
    t36 = ((struct o_10003890_t3 *)t35)->f_0;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)t36)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t35, (uintptr_t)7u, (uintptr_t)1u);
    t37 = (*out_edx);
    l_2c.f_0 = 1u;
    l_30.f_0 = 0xeu;
    t38 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t38;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t38)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t38)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t38, (uintptr_t)0xeu, (uintptr_t)1u);
    l_2c.f_0 = 2u;
    l_30.f_0 = 9u;
    t39 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t39;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t39)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t39)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t39, (uintptr_t)9u, (uintptr_t)2u);
    l_2c.f_0 = 0u;
    l_30.f_0 = 0x1bu;
    t40 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_34.f_0 = t40;
    *out_edx = g_1045666c;
    t41 = g_1045666c;
    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t40)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t40)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t40, (uintptr_t)0x1bu, (uintptr_t)0u);
    t42 = (*out_edx);
    edx = t42;
L_100135bd:;
    if (g_10456938.f_0 == 0)
    {
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        if (self->f_32f_1 == 0u)
        {
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
            if (g_1045692c == 0u)
            {
                goto L_100135e6;
            }
            eax = g_1045692c;
            ecx = g_1045692c;
            if (((uint32_t)eax) == 1u)
            {
                goto L_100135f7;
            }
        L_1001361c:;
            l_2c.f_0 = in_esi;
            l_30.f_0 = in_edi;
            esi = 0u;
        L_10013620:;
            l_34.f_0 = 0u;
            l_38.f_0 = 7u;
            t44 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_3c.f_0 = t44;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t44)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t44)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t44, (uintptr_t)7u, (uintptr_t)0u);
            l_34.f_0 = 0u;
            l_38.f_0 = 0xeu;
            t45 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_3c.f_0 = t45;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t45)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t45)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t45, (uintptr_t)0xeu, (uintptr_t)0u);
            l_34.f_0 = 1u;
            l_38.f_0 = 9u;
            t46 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_3c.f_0 = t46;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t46)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t46)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t46, (uintptr_t)9u, (uintptr_t)1u);
            l_34.f_0 = 0u;
            l_38.f_0 = 0xbu;
            l_3c.f_0 = 0u;
            t47 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_40.f_0 = t47;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t47)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t47)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t47, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
            l_34.f_0 = 2u;
            l_38.f_0 = 0x10u;
            l_3c.f_0 = 0u;
            t48 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_40.f_0 = t48;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t48)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t48)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t48, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
            l_34.f_0 = 2u;
            l_38.f_0 = 0x11u;
            l_3c.f_0 = 0u;
            t49 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_40.f_0 = t49;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t49)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t49)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t49, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
            l_34.f_0 = 3u;
            l_38.f_0 = 0xdu;
            l_3c.f_0 = 0u;
            t50 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_40.f_0 = t50;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t50)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t50)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t50, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
            l_34.f_0 = 3u;
            l_38.f_0 = 0xeu;
            l_3c.f_0 = 0u;
            t51 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_40.f_0 = t51;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t51)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t51)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t51, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
            l_34.f_0 = 5u;
            l_38.f_0 = 1u;
            l_3c.f_0 = 0u;
            t52 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_40.f_0 = t52;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t52)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t52)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t52, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
            l_34.f_0 = 2u;
            l_38.f_0 = 2u;
            l_3c.f_0 = 0u;
            t53 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_40.f_0 = t53;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t53)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t53)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t53, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
            l_34.f_0 = 0u;
            l_38.f_0 = 3u;
            l_3c.f_0 = 0u;
            t54 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_40.f_0 = t54;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t54, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)0u);
            l_34.f_0 = 2u;
            l_38.f_0 = 4u;
            l_3c.f_0 = 0u;
            t55 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_40.f_0 = t55;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t55)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t55)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t55, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
            l_34.f_0 = 0u;
            l_38.f_0 = 5u;
            l_3c.f_0 = 0u;
            t56 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_40.f_0 = t56;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t56)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t56)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t56, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
            l_34.f_0 = 1u;
            l_38.f_0 = 4u;
            l_3c.f_0 = 1u;
            t57 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_40.f_0 = t57;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t57)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t57)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t57, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
            l_34.f_0 = 1u;
            l_38.f_0 = 1u;
            l_3c.f_0 = 1u;
            t58 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_40.f_0 = t58;
            *out_edx = g_1045666c;
            t59 = g_1045666c;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t58)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t58)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t58, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
            t60 = (*out_edx);
            if (g_10456930[(int32_t)esi] == 1u)
            {
                edx = t60;
                goto L_10013785;
            }
            eax = g_10456930[(int32_t)esi] - 1u;
            edx = t60;
            if (((uint32_t)eax) == 1u)
            {
                goto L_100137e0;
            }
        L_10013973:;
            if (((int32_t)(esi + 1u)) < 2)
            {
                esi = esi + 1u;
                goto L_10013620;
            }
            l_34.f_0 = 1u;
            l_38.f_0 = 7u;
            t95 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_3c.f_0 = t95;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t95)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t95)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t95, (uintptr_t)7u, (uintptr_t)1u);
            l_34.f_0 = 1u;
            l_38.f_0 = 0xeu;
            t96 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_3c.f_0 = t96;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t96)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t96)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t96, (uintptr_t)0xeu, (uintptr_t)1u);
            l_34.f_0 = 2u;
            l_38.f_0 = 9u;
            t97 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_3c.f_0 = t97;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t97)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t97)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t97, (uintptr_t)9u, (uintptr_t)2u);
            esi = l_2c.f_0;
            edi = l_30.f_0;
        }
    }
    *out_ebx = in_ebx;
    *out_esi = esi;
    *out_edi = edi;
    return;
L_100135e6:;
    g_10456934 = 0u;
    g_1045692c = 1u;
    ecx = 1u;
L_100135f7:;
    g_10456930[0] = (uint32_t)ecx;
    t43 = CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)g_104566e8);
    if (((uint8_t)t43) != 0u)
    {
        g_10456934 = 1u;
    }
    g_1045692c = (uint32_t)(g_1045692c + 1u);
    goto L_1001361c;
L_10013785:;
    if ((*(struct o_100030c0_v5 ***)(r_10456938 + ((int32_t)esi) * XI_BY(4, 8))) != 0)
    {
        eax = (uintptr_t)(*(struct o_100030c0_v5 ***)(r_10456938 + ((int32_t)esi) * XI_BY(4, 8)));
        if ((*(uintptr_t *)((unsigned char *)g_1045666c + XI_BY(0x194, 0x328) + ((int32_t)esi) * XI_BY(4, 8))) != 0)
        {
            ecx = g_1045666c;
            l_34.f_0 = 0u;
            t61 = (uintptr_t)(*(struct o_100030c0_v5 ***)(r_10456940 + ((int32_t)esi) * XI_BY(4, 8)));
            l_38.f_0 = t61;
            l_3c.f_0 = eax;
            *out_ebx = 0u;
            *out_edx = t61;
            (XI_AT(-64) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)ecx, eax, t61, 0u, &pnx_callee_eax, out_edx));
            t62 = (*out_edx);
            l_34.f_0 = 0xffffffffu;
            l_38.f_0 = 0x80808080u;
            t63 = *(uintptr_t *)((unsigned char *)g_1045666c + XI_BY(0x194, 0x328) + ((int32_t)esi) * XI_BY(4, 8));
            l_3c.f_0 = t63;
            *out_eax = t63;
            *out_edx = t62;
            {
                l_34.f_0 = 0xffffffffu;
                (XI_AT(-64) KO_MapLocation_fn_1000a4f0((struct o_1000a4f0_0 *)g_1045666c, t63, 0x80808080u));
                t64 = 0u;
            }
            t65 = (*out_edx);
            l_34.f_0 = 0u;
            l_38.f_0 = 0u;
            (XI_AT(-60) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, (*out_edi), (*out_esi), out_edx));
            t66 = (*out_edx);
            edx = t66;
        }
    }
    g_10456930[(int32_t)esi] = 2u;
L_100137e0:;
    if ((*(struct o_100030c0_v5 ***)(r_10456938 + ((int32_t)esi) * XI_BY(4, 8))) != 0)
    {
        if ((*(uintptr_t *)((unsigned char *)g_1045666c + XI_BY(0x194, 0x328) + ((int32_t)esi) * XI_BY(4, 8))) != 0)
        {
            eax = g_1045666c;
            l_34.f_0 = 1u;
            l_38.f_0 = 0x1bu;
            t67 = ((struct o_10002040_t3 *)eax)->f_c;
            l_3c.f_0 = t67;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t67)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t67)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t67, (uintptr_t)0x1bu, (uintptr_t)1u);
            l_34.f_0 = 5u;
            l_38.f_0 = 0x13u;
            t68 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_3c.f_0 = t68;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t68)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t68)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t68, (uintptr_t)0x13u, (uintptr_t)5u);
            l_34.f_0 = 6u;
            l_38.f_0 = 0x14u;
            t69 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_3c.f_0 = t69;
            *out_edx = g_1045666c;
            t70 = g_1045666c;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t69)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t69)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t69, (uintptr_t)0x14u, (uintptr_t)6u);
            t71 = (*out_edx);
            t72 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_100132b0_v275 *)pnx_callee_eax));
            l_10.f_0 = t72->f_0;
            t73 = t72->f_4;
            *(&l_10.a_4[0]) = t73;
            t74 = t72->f_8;
            *(&l_10.a_4[1]) = t74;
            d75 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)self->f_330)));
            l_20.f_0 = (float)((float)d75);
            t76 = t72->f_c;
            *(&l_10.a_4[2]) = t76;
            d77 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)self->f_330))));
            ((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = (float)((float)d77);
            d78 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)self->f_330)));
            ((struct o_10005a40_v6653 *)&l_20.p_8)->f_0 = (float)((float)d78);
            d79 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)self->f_330))));
            ((struct o_10005a40_v6653 *)&l_20.p_c)->f_0 = (float)((float)d79);
            if ((self->f_32f_1 * 2u) <= 0xffu)
            {
                eax = self->f_32f_1 * 2u;
            }
            else
            {
                eax = 0xffu;
            }
            if (esi != 0u)
            {
                edi = (self->f_32c_4 & 0xffffffu) | (((uint32_t)eax) << 0x18u);
                l_34.f_0 = 0u;
                t80 = *(uintptr_t *)((unsigned char *)g_1045666c + XI_BY(0x19c, 0x338) + ((int32_t)esi) * XI_BY(4, 8));
                l_38.f_0 = t80;
                t81 = *(uintptr_t *)((unsigned char *)g_1045666c + XI_BY(0x194, 0x328) + ((int32_t)esi) * XI_BY(4, 8));
                l_3c.f_0 = t81;
                *out_ebx = 0u;
                (XI_AT(-64) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, t81, t80, 0u, &pnx_callee_eax, out_edx));
                l_34.f_0 = 0xffffffffu;
                l_38.f_0 = (uintptr_t)(&l_20);
                l_3c.f_0 = (uintptr_t)(&l_10);
                l_40.f_0 = edi;
                t82 = (uintptr_t)(*(struct o_100030c0_v5 ***)(r_10456938 + ((int32_t)esi) * XI_BY(4, 8)));
                l_44.f_0 = t82;
                *out_eax = t82;
                *out_edx = (uintptr_t)(&l_10);
                {
                    l_34.f_0 = 0xffffffffu;
                    t83 = ((XI_AT(-72) KO_MapLocation_fn_1000a5a0((struct o_1000a5a0_0 *)g_1045666c, (struct o_1000a5a0_1 *)(&l_20), t82, edi, (struct o_1000a5a0_4 *)(&l_10), (uint32_t)(*out_edi), (uint32_t)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx)), pnx_callee_eax);
                }
                t84 = (*out_edx);
                l_34.f_0 = 0u;
                l_38.f_0 = 0u;
                (XI_AT(-60) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, (*out_edi), (*out_esi), out_edx));
            }
            else
            {
                edi = (self->f_32c_4 & 0xffffffu) | (((uint32_t)eax) << 0x18u);
                l_34.f_0 = 0xffffffffu;
                l_38.f_0 = (uintptr_t)(&l_20);
                l_3c.f_0 = (uintptr_t)(&l_10);
                l_40.f_0 = edi;
                l_44.f_0 = (uintptr_t)g_10456938.f_0;
                {
                    l_34.f_0 = 0xffffffffu;
                    ((XI_AT(-72) KO_MapLocation_fn_1000a5a0((struct o_1000a5a0_0 *)g_1045666c, (struct o_1000a5a0_1 *)(&l_20), (uintptr_t)g_10456938.f_0, edi, (struct o_1000a5a0_4 *)(&l_10), (uint32_t)(*out_edi), (uint32_t)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx)), pnx_callee_eax);
                }
            }
            l_34.f_0 = 0u;
            l_38.f_0 = 0x1bu;
            t85 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_3c.f_0 = t85;
            *out_edx = ((struct o_10003890_t3 *)t85)->f_0;
            t86 = ((struct o_10003890_t3 *)t85)->f_0;
            XI_CALL_AT(-48, (uintptr_t)((struct o_10003b60_v170 *)t86)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t85, (uintptr_t)0x1bu, (uintptr_t)0u);
            t87 = (*out_edx);
            l_34.f_0 = 0u;
            t88 = (uintptr_t)(*(struct o_100030c0_v5 ***)(r_10456940 + ((int32_t)esi) * XI_BY(4, 8)));
            l_38.f_0 = t88;
            t89 = (uintptr_t)(*(struct o_100030c0_v5 ***)(r_10456938 + ((int32_t)esi) * XI_BY(4, 8)));
            l_3c.f_0 = t89;
            *out_ebx = 0u;
            *out_eax = t88;
            t90 = (XI_AT(-64) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, t89, t88, 0u, &pnx_callee_eax, out_edx));
            l_34.f_0 = 0xffffffffu;
            l_38.f_0 = 0x80808080u;
            t91 = *(uintptr_t *)((unsigned char *)g_1045666c + XI_BY(0x194, 0x328) + ((int32_t)esi) * XI_BY(4, 8));
            l_3c.f_0 = t91;
            *out_edx = t91;
            {
                l_34.f_0 = 0xffffffffu;
                (XI_AT(-64) KO_MapLocation_fn_1000a4f0((struct o_1000a4f0_0 *)g_1045666c, t91, 0x80808080u));
                t92 = 0u;
            }
            t93 = (*out_edx);
            l_34.f_0 = 0u;
            l_38.f_0 = 0u;
            (XI_AT(-60) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, (*out_edi), (*out_esi), out_edx));
            t94 = (*out_edx);
            edx = t94;
        }
    }
    goto L_10013973;
    return;
}

#undef l_10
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define Frame_Render_step_GetRenderTargetTop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a6) Frame_Render_step_GetRenderTargetTop((struct o_100132b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
