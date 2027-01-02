/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d3b0 */
#define XI_TYPED
#include "Model_CompositeTranslucentPass_1001d3b0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void Model_CompositeTranslucentPass(uint32_t pnx_entry, struct o_1001d3b0_1 *self, uintptr_t in_ebx, uintptr_t in_esi, struct o_1001d3b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_79 (*(uint8_t *)(uintptr_t)(xi_my + (-121)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    uint8_t l_79;
    struct o_10005a40_v6732 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    double d12;
    double d15;
    double d3;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t loc_80;
    uintptr_t loc_84;
    struct o_1000a3b0_v4 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1000a3b0_v12 *t13;
    uintptr_t t14;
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
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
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
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_1000a3b0_v12 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uintptr_t t8;
    struct o_1000a3b0_v4 *t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_84.f_0;
            in_ebx = l_80.f_0;
            *out_ebx = l_80.f_0;
            *out_esi = l_84.f_0;
            goto E_1001d3c2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_84.f_0;
            in_ebx = l_80.f_0;
            *out_ebx = l_80.f_0;
            *out_esi = l_84.f_0;
            goto E_1001d3d0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_84.f_0;
            in_ebx = l_80.f_0;
            *out_ebx = l_80.f_0;
            *out_esi = l_84.f_0;
            goto E_1001d3e4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_84.f_0;
            in_ebx = l_80.f_0;
            *out_ebx = l_80.f_0;
            *out_esi = l_84.f_0;
            goto E_1001d3ed;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            goto E_1001d6b6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            goto E_1001d6e9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            goto E_1001d6f6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            goto E_1001d6fe;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            goto E_1001d74f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            goto E_1001d754;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_1001d7fa;
        default:
            break;
    }
    l_80.f_0 = in_ebx;
    l_84.f_0 = in_esi;
    if (self->f_8 == 0)
    {
        loc_80 = in_ebx;
        loc_84 = in_esi;
    }
    else
    {
    E_1001d3c2:;
        if (g_10456d48 != 0u)
        {
            eax = g_10456d4c;
            goto L_1001d3e4;
        }
        eax = g_10456d4c;
    E_1001d3d0:;
        if (((uint32_t)eax & 0xff000000u) == 0x80000000u)
        {
            loc_80 = in_ebx;
            loc_84 = in_esi;
            goto L_1001d7fa;
        }
    L_1001d3e4:;
    E_1001d3e4:;
        if (self->f_4 == 0u)
        {
            loc_80 = in_ebx;
            loc_84 = in_esi;
        }
        else
        {
        E_1001d3ed:;
            l_70.f_0 = 0u;
            l_6c.f_0 = 0u;
            l_68.f_0 = 0u;
            l_64.f_0 = 0x3f800000u;
            l_60.f_0 = eax;
            l_5c.f_0 = 0u;
            l_58.f_0 = 0u;
            *out_eax = eax;
            t1 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
            t2 = t1->f_8;
            l_78.f_0 = t2;
            l_74.f_0 = 0u;
            l_50.f_0 = 0u;
            l_4c.f_0 = 0u;
            l_48.f_0 = 0x3f800000u;
            l_44.f_0 = g_10456d4c;
            l_40.f_0 = 0x3f800000u;
            d3 = (double)((float)((double)((int64_t)cow_i64((uint32_t)t2, 0u))));
            l_54.f_0 = (float)((float)d3);
            l_3c.f_0 = 0u;
            l_38.f_0 = 0u;
            *out_eax = g_10456d4c;
            t4 = g_10456d4c;
            t5 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
            t6 = t5->f_c;
            l_78.f_0 = t6;
            l_74.f_0 = 0u;
            l_30.f_0 = 0u;
            l_2c.f_0 = 0x3f800000u;
            l_28.f_0 = g_10456d4c;
            l_24.f_0 = 0u;
            l_20.f_0 = 0x3f800000u;
            d7 = (double)((float)((double)((int64_t)cow_i64((uint32_t)t6, 0u))));
            l_34.f_0 = (float)((float)d7);
            *out_edx = g_10456d4c;
            t8 = g_10456d4c;
            t9 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
            t10 = (*out_edx);
            t11 = t9->f_8;
            l_78.f_0 = t11;
            l_74.f_0 = 0u;
            d12 = (double)((float)((double)((int64_t)cow_i64((uint32_t)t11, 0u))));
            l_1c.f_0 = (float)((float)d12);
            *out_eax = t11;
            t13 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
            t14 = t13->f_c;
            l_78.f_0 = t14;
            l_74.f_0 = 0u;
            l_14.f_0 = 0u;
            l_10.f_0 = 0x3f800000u;
            l_c.f_0 = g_10456d4c;
            l_8.f_0 = 0x3f800000u;
            l_4.f_0 = 0x3f800000u;
            d15 = (double)((float)((double)((int64_t)cow_i64((uint32_t)t14, 0u))));
            l_18.f_0 = (float)((float)d15);
            l_88.f_0 = 5u;
            l_8c.f_0 = 0x19u;
            t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t16;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)0x19u, (uintptr_t)5u);
            l_88.f_0 = 0u;
            l_8c.f_0 = 0x18u;
            t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t17;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)0x18u, (uintptr_t)0u);
            l_88.f_0 = 0u;
            l_8c.f_0 = 0xeu;
            t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t18;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)0xeu, (uintptr_t)0u);
            l_88.f_0 = 0u;
            l_8c.f_0 = 7u;
            t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t19;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)7u, (uintptr_t)0u);
            l_88.f_0 = 1u;
            l_8c.f_0 = 0x1bu;
            t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t20;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t20, (uintptr_t)0x1bu, (uintptr_t)1u);
            l_88.f_0 = 5u;
            l_8c.f_0 = 0x13u;
            t21 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t21;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t21)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t21)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t21, (uintptr_t)0x13u, (uintptr_t)5u);
            l_88.f_0 = 6u;
            l_8c.f_0 = 0x14u;
            t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t22;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t22)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t22)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)0x14u, (uintptr_t)6u);
            l_88.f_0 = 5u;
            l_8c.f_0 = 1u;
            l_90.f_0 = 0u;
            t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_94.f_0 = t23;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t23)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t23)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t23, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
            l_88.f_0 = 0u;
            l_8c.f_0 = 2u;
            l_90.f_0 = 0u;
            t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_94.f_0 = t24;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
            l_88.f_0 = 2u;
            l_8c.f_0 = 3u;
            l_90.f_0 = 0u;
            t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_94.f_0 = t25;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)2u);
            l_88.f_0 = 5u;
            l_8c.f_0 = 4u;
            l_90.f_0 = 0u;
            t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_94.f_0 = t26;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t26, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)5u);
            l_88.f_0 = 0u;
            l_8c.f_0 = 5u;
            l_90.f_0 = 0u;
            t27 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_94.f_0 = t27;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t27)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t27)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t27, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
            l_88.f_0 = 2u;
            l_8c.f_0 = 6u;
            l_90.f_0 = 0u;
            t28 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_94.f_0 = t28;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t28)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t28)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t28, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)2u);
            l_88.f_0 = 1u;
            l_8c.f_0 = 4u;
            l_90.f_0 = 1u;
            t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_94.f_0 = t29;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t29, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
            l_88.f_0 = 1u;
            l_8c.f_0 = 1u;
            l_90.f_0 = 1u;
            t30 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_94.f_0 = t30;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t30, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
            l_88.f_0 = 0x144u;
            t31 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_8c.f_0 = t31;
            *out_edx = g_1045666c;
            t32 = g_1045666c;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t31)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t31)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t31, (uintptr_t)0x144u);
            t33 = (*out_edx);
            t34 = g_1045666c;
            t35 = ((struct o_10002040_t3 *)g_1045666c)->f_828_1;
            ((struct o_10002040_t3 *)t34)->f_828_1 = (uint8_t)0u;
            t36 = g_104566e8;
            l_79 = (uint8_t)((uint8_t)t35);
            *out_eax = t34;
            t37 = CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)t36);
            if (((uint8_t)t37) == 0u)
            {
                goto L_1001d74f;
            }
        E_1001d6b6:;
            t38 = self->f_8;
            l_88.f_0 = t38;
            l_8c.f_0 = 0u;
            t39 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t39;
            *out_edx = t38;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t39)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t39)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t39, (uintptr_t)0u, (uintptr_t)t38);
            t40 = (*out_edx);
            l_88.f_0 = 0x1cu;
            l_8c.f_0 = (uintptr_t)(&l_70);
            l_90.f_0 = 2u;
            l_94.f_0 = 5u;
            *out_ebx = 0u;
            (XI_AT(-152) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
            if (self->f_c == 0)
            {
                goto L_1001d74f;
            }
            ecx = self->f_c;
        E_1001d6e9:;
            if (((struct o_10002040_t3 *)g_1045666c)->f_198 == 0)
            {
                eax = g_1045666c;
                goto L_1001d754;
            }
            eax = g_1045666c;
        E_1001d6f6:;
            if (((struct o_1001d3b0_v146 *)eax)->f_1a8 == 0)
            {
                goto L_1001d754;
            }
        E_1001d6fe:;
            l_88.f_0 = ecx;
            l_8c.f_0 = 0u;
            t41 = ((struct o_10013ad0_v72 *)eax)->f_c;
            l_90.f_0 = t41;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t41)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t41, (uintptr_t)0u, (uintptr_t)ecx);
            t42 = ((struct o_10002040_t3 *)g_1045666c)->f_1a8;
            l_88.f_0 = t42;
            t43 = ((struct o_10002040_t3 *)g_1045666c)->f_1a0;
            l_8c.f_0 = t43;
            t44 = ((struct o_10002040_t3 *)g_1045666c)->f_198;
            l_90.f_0 = t44;
            *out_ebx = 0u;
            *out_eax = t44;
            *out_edx = t43;
            t45 = (XI_AT(-148) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, t44, t43, t42, &pnx_callee_eax, out_edx));
            t46 = (*out_edx);
            l_88.f_0 = 0x1cu;
            l_8c.f_0 = (uintptr_t)(&l_70);
            l_90.f_0 = 2u;
            l_94.f_0 = 5u;
            *out_ebx = 0u;
            *out_edx = t46;
            t47 = (XI_AT(-152) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
            t48 = (*out_edx);
            l_88.f_0 = 0u;
            l_8c.f_0 = 0u;
            (XI_AT(-144) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, reg_edi, (*out_esi), out_edx));
        L_1001d74f:;
        E_1001d74f:;
            eax = g_1045666c;
        L_1001d754:;
        E_1001d754:;
            t49 = self->f_8;
            l_88.f_0 = t49;
            l_8c.f_0 = 0u;
            t50 = ((struct o_10013ad0_v72 *)eax)->f_c;
            l_90.f_0 = t50;
            *out_eax = t50;
            t51 = XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10013ad0_v72 *)eax)->f_c)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t49, (uintptr_t)0u, 3u, (uintptr_t)t50, (uintptr_t)0u, (uintptr_t)t49);
            l_88.f_0 = 0x1cu;
            l_8c.f_0 = (uintptr_t)(&l_70);
            l_90.f_0 = 2u;
            l_94.f_0 = 5u;
            *out_ebx = 0u;
            t52 = g_1045666c;
            (XI_AT(-152) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)t52, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
            t53 = (*out_ecx);
            l_88.f_0 = 0u;
            l_8c.f_0 = 0x1bu;
            ((struct o_10002040_t3 *)g_1045666c)->f_828_1 = (uint8_t)l_79;
            t54 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t54;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t54)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t54)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t54, (uintptr_t)0x1bu, (uintptr_t)0u);
            l_88.f_0 = 0x60u;
            l_8c.f_0 = 0x18u;
            t55 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t55;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t55)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t55)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t55, (uintptr_t)0x18u, (uintptr_t)0x60u);
            l_88.f_0 = 1u;
            l_8c.f_0 = 0xeu;
            t56 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t56;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t56)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t56)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t56, (uintptr_t)0xeu, (uintptr_t)1u);
            l_88.f_0 = 1u;
            l_8c.f_0 = 7u;
            t57 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t57;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t57)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t57)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t57, (uintptr_t)7u, (uintptr_t)1u);
            l_88.f_0 = 8u;
            l_8c.f_0 = 0x19u;
            t58 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_90.f_0 = t58;
            XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t58)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t58)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t58, (uintptr_t)0x19u, (uintptr_t)8u);
            self->f_4 = (uint8_t)0u;
            loc_80 = l_80.f_0;
            loc_84 = l_84.f_0;
        }
    }
L_1001d7fa:;
E_1001d7fa:;
    *out_ebx = loc_80;
    *out_esi = loc_84;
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
#undef l_79
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Model_CompositeTranslucentPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) Model_CompositeTranslucentPass(((a0) == 0x1001d3c2u ? 1u : (a0) == 0x1001d3d0u ? 2u : (a0) == 0x1001d3e4u ? 3u : (a0) == 0x1001d3edu ? 4u : (a0) == 0x1001d6b6u ? 5u : (a0) == 0x1001d6e9u ? 6u : (a0) == 0x1001d6f6u ? 7u : (a0) == 0x1001d6feu ? 8u : (a0) == 0x1001d74fu ? 9u : (a0) == 0x1001d754u ? 10u : (a0) == 0x1001d7fau ? 11u : 0u), (struct o_1001d3b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1001d3b0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
