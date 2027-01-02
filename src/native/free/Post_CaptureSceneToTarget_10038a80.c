/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038a80 */
#define XI_TYPED
#include "Post_CaptureSceneToTarget_10038a80.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "config_get_value_10193850.h"

uint32_t Post_CaptureSceneToTarget(uint32_t pnx_entry, struct o_10038a80_1 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10038a80_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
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
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_100030c0_v5 **t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_74.f_0;
            *out_esi = l_74.f_0;
            goto E_10038a90;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_74.f_0;
            *out_esi = l_74.f_0;
            goto E_10038a97;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_74.f_0;
            *out_esi = l_74.f_0;
            goto E_10038a9e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_74.f_0;
            *out_esi = l_74.f_0;
            goto E_10038aa7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_74.f_0;
            *out_esi = l_74.f_0;
            goto E_10038ab0;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_74.f_0;
            *out_esi = l_74.f_0;
            goto E_10038ab7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038ba1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038bb7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038bcf;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038be7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038bff;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038c17;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038c2f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038c47;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038c5f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038c73;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038c8a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038ca0;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038cb6;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038ccc;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_10038ce4;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038d01;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038d05;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038d0e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038d18;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038d2d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038d47;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038d5d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038d6c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038d86;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038da0;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038db6;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038dc5;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038de6;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10038dfb;
        default:
            break;
    }
    l_74.f_0 = in_esi;
    l_78.f_0 = 0xc8u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0xc8u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10038a90:;
    if (eax == 0)
    {
        goto L_10038ab0;
    }
E_10038a97:;
    if (self->f_4 == 0)
    {
        eax = self->f_4;
        goto L_10038ab0;
    }
E_10038a9e:;
    if (g_1047b958 == 0)
    {
        eax = g_1047b958;
        goto L_10038ab0;
    }
E_10038aa7:;
    if (g_10456d50.f_0 != 0)
    {
        goto L_10038ab7;
    }
    eax = g_10456d50.f_0;
L_10038ab0:;
E_10038ab0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_10038ab7:;
E_10038ab7:;
    l_70.f_0 = 0u;
    l_60.f_0 = g_1047b954;
    l_44.f_0 = g_1047b954;
    l_28.f_0 = g_1047b954;
    l_c.f_0 = g_1047b954;
    l_6c.f_0 = 0u;
    l_68.f_0 = 0u;
    l_64.f_0 = 0x3f800000u;
    l_5c.f_0 = 0u;
    l_58.f_0 = 0u;
    l_54.f_0 = 0x43800000u;
    l_50.f_0 = 0u;
    l_4c.f_0 = 0u;
    l_48.f_0 = 0x3f800000u;
    l_40.f_0 = 0x3f800000u;
    l_3c.f_0 = 0u;
    l_38.f_0 = 0u;
    l_34.f_0 = 0x43800000u;
    l_30.f_0 = 0u;
    l_2c.f_0 = 0x3f800000u;
    l_24.f_0 = 0u;
    l_20.f_0 = 0x3f800000u;
    l_1c.f_0 = 0x43800000u;
    l_18.f_0 = 0x43800000u;
    l_14.f_0 = 0u;
    l_10.f_0 = 0x3f800000u;
    l_8.f_0 = 0x3f800000u;
    l_4.f_0 = 0x3f800000u;
    l_78.f_0 = 0u;
    l_7c.f_0 = 0xeu;
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_80.f_0 = t3;
    XI_CALL_AT(-116, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0xeu, (uintptr_t)0u);
E_10038ba1:;
    l_78.f_0 = 0u;
    l_7c.f_0 = 7u;
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_80.f_0 = t4;
    XI_CALL_AT(-116, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)7u, (uintptr_t)0u);
E_10038bb7:;
    l_78.f_0 = 3u;
    l_7c.f_0 = 1u;
    l_80.f_0 = 0u;
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_84.f_0 = t5;
    XI_CALL_AT(-116, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)3u);
E_10038bcf:;
    l_78.f_0 = 0u;
    l_7c.f_0 = 2u;
    l_80.f_0 = 0u;
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_84.f_0 = t6;
    XI_CALL_AT(-116, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
E_10038be7:;
    l_78.f_0 = 2u;
    l_7c.f_0 = 3u;
    l_80.f_0 = 0u;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_84.f_0 = t7;
    XI_CALL_AT(-116, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)2u);
E_10038bff:;
    l_78.f_0 = 0u;
    l_7c.f_0 = 5u;
    l_80.f_0 = 0u;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_84.f_0 = t8;
    XI_CALL_AT(-116, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
E_10038c17:;
    l_78.f_0 = 2u;
    l_7c.f_0 = 6u;
    l_80.f_0 = 0u;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_84.f_0 = t9;
    XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)6u);
E_10038c2f:;
    l_7c.f_0 = 1u;
    l_80.f_0 = 4u;
    l_84.f_0 = 1u;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_88.f_0 = t10;
    XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
E_10038c47:;
    l_7c.f_0 = 1u;
    l_80.f_0 = 1u;
    l_84.f_0 = 1u;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_88.f_0 = t11;
    XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
E_10038c5f:;
    if ((g_1047b954 & 0xff000000u) != 0x80000000u)
    {
        edx = g_1047b954 & 0xff000000u;
    E_10038c73:;
        l_7c.f_0 = 5u;
        l_80.f_0 = 4u;
        l_84.f_0 = 0u;
        t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_88.f_0 = t12;
        XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)5u);
    E_10038c8a:;
        l_7c.f_0 = 1u;
        l_80.f_0 = 0x1bu;
        t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_84.f_0 = t13;
        XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)0x1bu, (uintptr_t)1u);
    E_10038ca0:;
        l_7c.f_0 = 5u;
        l_80.f_0 = 0x13u;
        t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_84.f_0 = t14;
        XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)0x13u, (uintptr_t)5u);
    E_10038cb6:;
        l_7c.f_0 = 1u;
        l_80.f_0 = 0x14u;
        t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_84.f_0 = t15;
        XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)0x14u, (uintptr_t)1u);
    }
E_10038ccc:;
    l_7c.f_0 = in_ebx;
    l_80.f_0 = 0x144u;
    t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_84.f_0 = t16;
    *out_edx = g_1045666c;
    t17 = g_1045666c;
    XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)0x144u, (uintptr_t)in_ebx);
    t18 = (*out_edx);
    edx = t18;
E_10038ce4:;
    t19 = g_1045666c;
    t20 = ((struct o_10002040_t3 *)g_1045666c)->f_828_1;
    ((struct o_10002040_t3 *)t19)->f_828_1 = (uint8_t)0u;
    *out_eax = t19;
    t21 = CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)g_104566e8);
    eax = t21;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | t20;
E_10038d01:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10038d6c;
    }
E_10038d05:;
    if (g_1047b95c == 0)
    {
        goto L_10038d6c;
    }
E_10038d0e:;
    if (g_10456d54 == 0)
    {
        goto L_10038d6c;
    }
    ecx = g_10456d54;
E_10038d18:;
    l_7c.f_0 = ecx;
    l_80.f_0 = 0u;
    t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_84.f_0 = t22;
    *out_edx = ((struct o_10003890_t3 *)t22)->f_0;
    t23 = ((struct o_10003890_t3 *)t22)->f_0;
    XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)t23)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)0u, (uintptr_t)ecx);
    t24 = (*out_edx);
    edx = t24;
E_10038d2d:;
    l_7c.f_0 = 0u;
    l_80.f_0 = (uintptr_t)g_1047b964;
    l_84.f_0 = g_1047b95c;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)g_1047b964;
    t25 = (uintptr_t)g_1047b964;
    t26 = (XI_AT(-136) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, g_1047b95c, t25, 0u, &pnx_callee_eax, out_edx));
    eax = t26;
E_10038d47:;
    l_7c.f_0 = 0x1cu;
    l_80.f_0 = (uintptr_t)(&l_70);
    l_84.f_0 = 2u;
    l_88.f_0 = 5u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_70);
    t27 = (XI_AT(-140) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_10038d5d:;
    l_7c.f_0 = 0u;
    l_80.f_0 = 0u;
    (XI_AT(-132) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, reg_edi, (*out_esi), out_edx));
    XI_TRAP(0u, "switch");
    return 0;
L_10038d6c:;
E_10038d6c:;
    l_7c.f_0 = g_10456d50.f_0;
    l_80.f_0 = 0u;
    t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_84.f_0 = t29;
    *out_edx = g_10456d50.f_0;
    t30 = g_10456d50.f_0;
    XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t29, (uintptr_t)0u, (uintptr_t)t30);
    t31 = (*out_edx);
    edx = t31;
E_10038d86:;
    l_7c.f_0 = 0u;
    l_80.f_0 = (uintptr_t)g_1047b960;
    l_84.f_0 = g_1047b958;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)g_1047b960;
    t32 = g_1047b960;
    t33 = (XI_AT(-136) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, g_1047b958, (uintptr_t)t32, 0u, &pnx_callee_eax, out_edx));
    eax = t33;
E_10038da0:;
    l_7c.f_0 = 0x1cu;
    l_80.f_0 = (uintptr_t)(&l_70);
    l_84.f_0 = 2u;
    l_88.f_0 = 5u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_70);
    t34 = (XI_AT(-140) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_10038db6:;
    l_7c.f_0 = 0u;
    l_80.f_0 = 0u;
    (XI_AT(-132) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, reg_edi, (*out_esi), out_edx));
E_10038dc5:;
    l_7c.f_0 = 1u;
    l_80.f_0 = 0xeu;
    ((struct o_10002040_t3 *)g_1045666c)->f_828_1 = (uint8_t)((uint8_t)ebx);
    t36 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_84.f_0 = t36;
    *out_edx = ((struct o_10003890_t3 *)t36)->f_0;
    t37 = ((struct o_10003890_t3 *)t36)->f_0;
    XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)t37)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t36, (uintptr_t)0xeu, (uintptr_t)1u);
    t38 = (*out_edx);
    edx = t38;
E_10038de6:;
    l_7c.f_0 = 1u;
    l_80.f_0 = 7u;
    t39 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_84.f_0 = t39;
    *out_eax = t39;
    t40 = XI_CALL_AT(-120, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t39)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t39)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t39, (uintptr_t)7u, (uintptr_t)1u);
    eax = t40;
E_10038dfb:;
    *out_ebx = l_78.f_0;
    *out_esi = l_74.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Post_CaptureSceneToTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) Post_CaptureSceneToTarget(((a0) == 0x10038a90u ? 1u : (a0) == 0x10038a97u ? 2u : (a0) == 0x10038a9eu ? 3u : (a0) == 0x10038aa7u ? 4u : (a0) == 0x10038ab0u ? 5u : (a0) == 0x10038ab7u ? 6u : (a0) == 0x10038ba1u ? 7u : (a0) == 0x10038bb7u ? 8u : (a0) == 0x10038bcfu ? 9u : (a0) == 0x10038be7u ? 10u : (a0) == 0x10038bffu ? 11u : (a0) == 0x10038c17u ? 12u : (a0) == 0x10038c2fu ? 13u : (a0) == 0x10038c47u ? 14u : (a0) == 0x10038c5fu ? 15u : (a0) == 0x10038c73u ? 16u : (a0) == 0x10038c8au ? 17u : (a0) == 0x10038ca0u ? 18u : (a0) == 0x10038cb6u ? 19u : (a0) == 0x10038cccu ? 20u : (a0) == 0x10038ce4u ? 21u : (a0) == 0x10038d01u ? 22u : (a0) == 0x10038d05u ? 23u : (a0) == 0x10038d0eu ? 24u : (a0) == 0x10038d18u ? 25u : (a0) == 0x10038d2du ? 26u : (a0) == 0x10038d47u ? 27u : (a0) == 0x10038d5du ? 28u : (a0) == 0x10038d6cu ? 29u : (a0) == 0x10038d86u ? 30u : (a0) == 0x10038da0u ? 31u : (a0) == 0x10038db6u ? 32u : (a0) == 0x10038dc5u ? 33u : (a0) == 0x10038de6u ? 34u : (a0) == 0x10038dfbu ? 35u : 0u), (struct o_10038a80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10038a80_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
