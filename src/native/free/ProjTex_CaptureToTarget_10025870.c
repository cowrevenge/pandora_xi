/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025870 */
#define XI_TYPED
#include "ProjTex_CaptureToTarget_10025870.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void ProjTex_CaptureToTarget(struct o_10025870_0 *self, uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d11;
    double d16;
    double d4;
    double d7;
    struct o_1000a3b0_v4 *t1;
    uintptr_t t10;
    struct o_1000a3b0_v12 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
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
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_1000a3b0_v12 *t5;
    uintptr_t t6;
    struct o_1000a3b0_v4 *t8;
    uintptr_t t9;
    g_10456e50 = arg1;
    g_10456e60 = arg3;
    l_7c.f_0 = in_ebx;
    l_80.f_0 = in_esi;
    g_10456e64 = arg2;
    g_10456e54 = arg4;
    if (self->f_4 != 0)
    {
        l_84.f_0 = in_edi;
        l_70.f_0 = 0u;
        l_6c.f_0 = 0u;
        l_68.f_0 = 0u;
        l_64.f_0 = 0x3f800000u;
        l_60.f_0 = 0x80808080u;
        l_5c.f_0 = 0u;
        l_58.f_0 = 0u;
        *out_edx = arg3;
        t1 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
        t2 = (*out_edx);
        l_74.f_0 = 0u;
        t3 = t1->f_8;
        l_78.f_0 = t3;
        l_50.f_0 = 0u;
        l_4c.f_0 = 0u;
        l_48.f_0 = 0x3f800000u;
        l_44.f_0 = 0x80808080u;
        d4 = (double)((float)((double)((int64_t)cow_i64((uint32_t)t3, 0u))));
        l_54.f_0 = (float)((float)d4);
        l_40.f_0 = 0x3f800000u;
        l_3c.f_0 = 0u;
        l_38.f_0 = 0u;
        t5 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
        t6 = t5->f_c;
        l_78.f_0 = t6;
        l_74.f_0 = 0u;
        l_30.f_0 = 0u;
        l_2c.f_0 = 0x3f800000u;
        l_28.f_0 = 0x80808080u;
        l_24.f_0 = 0u;
        d7 = (double)((float)((double)((int64_t)cow_i64((uint32_t)t6, 0u))));
        l_34.f_0 = (float)((float)d7);
        l_20.f_0 = 0x3f800000u;
        *out_edx = t6;
        t8 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
        t9 = (*out_edx);
        t10 = t8->f_8;
        l_78.f_0 = t10;
        l_74.f_0 = 0u;
        d11 = (double)((float)((double)((int64_t)cow_i64((uint32_t)t10, 0u))));
        l_1c.f_0 = (float)((float)d11);
        t12 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
        t13 = t12->f_c;
        l_78.f_0 = t13;
        l_74.f_0 = 0u;
        l_88.f_0 = 0u;
        t14 = self->f_8;
        l_8c.f_0 = t14;
        t15 = self->f_4;
        l_90.f_0 = t15;
        l_14.f_0 = 0u;
        d16 = (double)((float)((double)((int64_t)cow_i64((uint32_t)t13, 0u))));
        l_18.f_0 = (float)((float)d16);
        l_10.f_0 = 0x3f800000u;
        l_c.f_0 = 0x80808080u;
        l_8.f_0 = 0x3f800000u;
        l_4.f_0 = 0x3f800000u;
        *out_ebx = 0u;
        (XI_AT(-148) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, t15, t14, 0u, &pnx_callee_eax, out_edx));
        l_88.f_0 = 0u;
        l_8c.f_0 = 0xfu;
        t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_90.f_0 = t17;
        *out_edx = ((struct o_10003890_t3 *)t17)->f_0;
        t18 = ((struct o_10003890_t3 *)t17)->f_0;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)t18)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)0xfu, (uintptr_t)0u);
        t19 = (*out_edx);
        l_88.f_0 = 0u;
        l_8c.f_0 = 0xeu;
        t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_90.f_0 = t20;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t20, (uintptr_t)0xeu, (uintptr_t)0u);
        l_88.f_0 = 0u;
        l_8c.f_0 = 7u;
        t21 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_90.f_0 = t21;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t21)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t21)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t21, (uintptr_t)7u, (uintptr_t)0u);
        l_88.f_0 = 1u;
        l_8c.f_0 = 0x10u;
        l_90.f_0 = 0u;
        t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t22;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t22)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t22)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t22, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
        l_88.f_0 = 1u;
        l_8c.f_0 = 0x11u;
        l_90.f_0 = 0u;
        t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t23;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t23)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t23)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t23, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)1u);
        l_88.f_0 = 2u;
        l_8c.f_0 = 1u;
        l_90.f_0 = 0u;
        t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t24;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
        l_88.f_0 = 2u;
        l_8c.f_0 = 2u;
        l_90.f_0 = 0u;
        t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t25;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
        l_88.f_0 = 2u;
        l_8c.f_0 = 4u;
        l_90.f_0 = 0u;
        t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t26;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t26, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
        l_88.f_0 = 2u;
        l_8c.f_0 = 5u;
        l_90.f_0 = 0u;
        t27 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t27;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t27)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t27)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t27, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
        l_88.f_0 = 1u;
        l_8c.f_0 = 4u;
        l_90.f_0 = 1u;
        t28 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t28;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t28)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t28)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t28, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
        l_88.f_0 = 1u;
        l_8c.f_0 = 1u;
        l_90.f_0 = 1u;
        t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t29;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t29, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
        l_88.f_0 = g_10456e64;
        l_8c.f_0 = 0u;
        t30 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_90.f_0 = t30;
        *out_edx = g_10456e64;
        t31 = g_10456e64;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t30, (uintptr_t)0u, (uintptr_t)t31);
        t32 = (*out_edx);
        l_88.f_0 = 0x144u;
        t33 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_8c.f_0 = t33;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t33)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t33)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t33, (uintptr_t)0x144u);
        l_88.f_0 = 0x1cu;
        l_8c.f_0 = (uintptr_t)(&l_70);
        l_90.f_0 = 2u;
        l_94.f_0 = 5u;
        *out_ebx = 0u;
        *out_edx = (uintptr_t)(&l_70);
        (XI_AT(-152) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t34 = (*out_edx);
        l_88.f_0 = 1u;
        l_8c.f_0 = 0xfu;
        t35 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_90.f_0 = t35;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t35)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t35)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t35, (uintptr_t)0xfu, (uintptr_t)1u);
        l_88.f_0 = 1u;
        l_8c.f_0 = 0xeu;
        t36 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_90.f_0 = t36;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t36)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t36)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t36, (uintptr_t)0xeu, (uintptr_t)1u);
        l_88.f_0 = 1u;
        l_8c.f_0 = 7u;
        t37 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_90.f_0 = t37;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t37)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t37)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t37, (uintptr_t)7u, (uintptr_t)1u);
        l_88.f_0 = 2u;
        l_8c.f_0 = 0x10u;
        l_90.f_0 = 0u;
        t38 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t38;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t38)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t38)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t38, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
        l_88.f_0 = 2u;
        l_8c.f_0 = 0x11u;
        l_90.f_0 = 0u;
        t39 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t39;
        *out_eax = t39;
        *out_edx = g_1045666c;
        t40 = g_1045666c;
        t41 = XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t39)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t39)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t39, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
        t42 = (*out_edx);
        l_88.f_0 = 0u;
        l_8c.f_0 = 0u;
        (XI_AT(-144) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, reg_edi, reg_esi, out_edx));
    }
    *out_ebx = in_ebx;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ProjTex_CaptureToTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) ProjTex_CaptureToTarget((struct o_10025870_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
