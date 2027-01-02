/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100083d0 */
#define XI_TYPED
#include "DirectInput_InstallJoystick_100083d0.h"
#include "DirectInput_ReleaseDevice_10008770.h"
#include "XInput_ProbeDll_10008d90.h"
#include "xinput_load_functions_10008e10.h"

uint32_t DirectInput_InstallJoystick(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_79 (*(uint8_t *)(uintptr_t)(xi_my + (-121)))
#define l_78 (*(struct o_10142310_v12 *)(uintptr_t)(xi_my + (-120)))
#define l_64 (*(struct o_10142310_v12 *)(uintptr_t)(xi_my + (-100)))
#define l_50 (*(struct o_n21788 *)(uintptr_t)(xi_my + (-80)))
#define l_38 (*(struct o_100e2860_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    uint8_t l_79;
    struct o_10142310_v12 l_78;
    struct o_10142310_v12 l_64;
    struct o_n21788 l_50;
    struct o_100e2860_t3 l_38;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_80;
    uintptr_t loc_84;
    uintptr_t loc_88;
    uintptr_t loc_8c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_100083d0_v160 *t11;
    uintptr_t t12;
    uintptr_t *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t *t47;
    uintptr_t t48;
    uint32_t t5;
    uintptr_t t6;
    struct o_100083d0_v160 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8c.f_0;
            in_esi = l_88.f_0;
            in_ebp = l_84.f_0;
            in_ebx = l_80.f_0;
            *out_ebp = l_84.f_0;
            *out_ebx = l_80.f_0;
            *out_edi = l_8c.f_0;
            *out_esi = l_88.f_0;
            goto E_100083e4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100083f7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_100083fe;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_1000841b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_10008438;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_10008440;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_1000845a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_1000845e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_1000846e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_10008482;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100084a9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100084b0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100084e8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100084f8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1000850d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1000851d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1000854f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1000855f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10008674;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10008680;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100086a0;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100086ab;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100086b6;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            goto E_10008752;
        default:
            break;
    }
    l_80.f_0 = in_ebx;
    l_84.f_0 = in_ebp;
    l_88.f_0 = in_esi;
    l_8c.f_0 = in_edi;
    if (g_10455c38 == 0u)
    {
        ecx = self;
        edx = in_edx;
        loc_80 = in_ebx;
        loc_84 = in_ebp;
        loc_88 = in_esi;
        loc_8c = in_edi;
        goto L_100083fe;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10455c38;
E_100083e4:;
    *out_ebx = 0u;
    *out_edx = in_edx;
    t1 = (XI_AT(-144) XInput_ProbeDll((struct o_10008d90_0 *)self, in_df, eax, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    ((struct o_100083d0_1 *)self)->f_c9a = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        loc_80 = in_ebx;
        loc_84 = in_ebp;
        loc_88 = in_esi;
        loc_8c = in_edi;
        goto L_10008752;
    }
    eax = t1;
    edx = t2;
E_100083f7:;
    (XI_AT(-144) xinput_load_functions(0u, self, eax, edx, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
    loc_80 = l_80.f_0;
    loc_84 = l_84.f_0;
    loc_88 = l_88.f_0;
    loc_8c = l_8c.f_0;
L_100083fe:;
E_100083fe:;
    g_10455c28 = 0;
    ((struct o_100083d0_1 *)self)->f_90 = 0;
    t5 = g_10455c39;
    l_79 = (uint8_t)1u;
    if (((uint8_t)t5) == 0u)
    {
        eax = 0u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t5;
        goto L_10008438;
    }
E_1000841b:;
    l_90.f_0 = 0x101u;
    l_94.f_0 = 0u;
    l_98.f_0 = (uintptr_t)c_100057d0;
    l_9c.f_0 = 4u;
    t6 = (uintptr_t)((struct o_100083d0_1 *)self)->f_84;
    l_a0.f_0 = t6;
    *out_eax = t6;
    t7 = *((struct o_100083d0_1 *)self)->f_84;
    t8 = XI_CALL_AT(-140, (uintptr_t)t7->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 5u, (uintptr_t)t6, (uintptr_t)4u, (uintptr_t)c_100057d0, (uintptr_t)0u, (uintptr_t)0x101u);
    t9 = (*out_ecx);
    if (((int32_t)t8) < 0)
    {
        ecx = t9;
        loc_80 = l_80.f_0;
        loc_84 = l_84.f_0;
        loc_88 = l_88.f_0;
        loc_8c = l_8c.f_0;
        goto L_10008440;
    }
    eax = t8;
    ecx = t9;
    loc_80 = l_80.f_0;
    loc_84 = l_84.f_0;
    loc_88 = l_88.f_0;
    loc_8c = l_8c.f_0;
L_10008438:;
E_10008438:;
    if (((struct o_100083d0_1 *)self)->f_90 != 0)
    {
        goto L_1000845a;
    }
L_10008440:;
E_10008440:;
    l_90.f_0 = 1u;
    l_94.f_0 = 0u;
    l_98.f_0 = (uintptr_t)c_100057d0;
    l_9c.f_0 = 4u;
    t10 = (uintptr_t)((struct o_100083d0_1 *)self)->f_84;
    l_a0.f_0 = t10;
    t11 = *((struct o_100083d0_1 *)self)->f_84;
    l_79 = (uint8_t)0u;
    *out_eax = t10;
    t12 = XI_CALL_AT(-140, (uintptr_t)t11->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)t10, (uintptr_t)4u, (uintptr_t)c_100057d0, (uintptr_t)0u, (uintptr_t)1u);
    eax = t12;
    loc_80 = l_80.f_0;
    loc_84 = l_84.f_0;
    loc_88 = l_88.f_0;
    loc_8c = l_8c.f_0;
L_1000845a:;
E_1000845a:;
    if (((int32_t)eax) >= 0)
    {
        goto L_1000846e;
    }
E_1000845e:;
    ((struct o_100083d0_1 *)self)->f_90 = 0;
    *out_ebx = loc_80;
    *out_esi = loc_88;
    *out_edi = loc_8c;
    *out_ebp = loc_84;
    return (uint32_t)eax & 0xffffff00u;
L_1000846e:;
E_1000846e:;
    t13 = ((struct o_100083d0_1 *)self)->f_90;
    ((struct o_100083d0_1 *)self)->f_c98 = (uint8_t)0u;
    if (t13 == 0)
    {
        goto L_10008752;
    }
    edx = (uintptr_t)t13;
E_10008482:;
    edi = (uintptr_t)(&l_38);
    eax = 0u;
    ecx = 0xbu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_38.f_0 = 0x2cu;
    l_90.f_0 = (uintptr_t)(&l_38);
    l_94.f_0 = (uintptr_t)((uintptr_t *)edx);
    XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)(*((uintptr_t *)edx)))->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_38), (uintptr_t)0u, 2u, (uintptr_t)((uintptr_t *)edx), (uintptr_t)(&l_38));
    if ((((struct o_10008020_v134 *)&l_38.p_4)->f_0_1 & 0xau) != 0u)
    {
    E_100084a9:;
        ((struct o_100083d0_1 *)self)->f_c98 = (uint8_t)1u;
    }
E_100084b0:;
    l_64.f_0 = 0x14u;
    ((struct o_100013c0_t3 *)&l_64.p_4)->f_0 = 0x10u;
    ((struct o_100013c0_t3 *)&l_64.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_64.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_64.p_10)->f_0 = 0x140u;
    l_90.f_0 = (uintptr_t)(&l_64);
    l_94.f_0 = 1u;
    t14 = (uintptr_t)((struct o_100083d0_1 *)self)->f_90;
    l_98.f_0 = t14;
    *out_eax = t14;
    *out_edx = *((struct o_100083d0_1 *)self)->f_90;
    t15 = *((struct o_100083d0_1 *)self)->f_90;
    t16 = XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)t15)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_64), (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)1u, (uintptr_t)(&l_64));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((int32_t)t16) >= 0)
    {
        ecx = t17;
        goto L_100084f8;
    }
    eax = t16;
    edx = t18;
E_100084e8:;
    l_90.f_0 = eax;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-148) DirectInput_ReleaseDevice(0u, (struct o_10008770_1 *)self, eax, edx, (*out_esi), (struct o_10008770_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_80.f_0;
    *out_esi = l_88.f_0;
    *out_edi = l_8c.f_0;
    *out_ebp = l_84.f_0;
    return t19;
L_100084f8:;
E_100084f8:;
    l_90.f_0 = (uintptr_t)(&g_1034a0fc);
    t20 = ((struct o_100083d0_1 *)self)->f_90;
    l_94.f_0 = (uintptr_t)t20;
    *out_eax = (uintptr_t)t20;
    *out_edx = *t20;
    t21 = *t20;
    t22 = XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)t21)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t20, (uintptr_t)(&g_1034a0fc));
    t23 = (*out_edx);
    if (((int32_t)t22) >= 0)
    {
        edx = t23;
        goto L_1000851d;
    }
    eax = t22;
    edx = t23;
E_1000850d:;
    l_90.f_0 = eax;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (XI_AT(-148) DirectInput_ReleaseDevice(0u, (struct o_10008770_1 *)self, eax, edx, (*out_esi), (struct o_10008770_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_80.f_0;
    *out_esi = l_88.f_0;
    *out_edi = l_8c.f_0;
    *out_ebp = l_84.f_0;
    return t24;
L_1000851d:;
E_1000851d:;
    t25 = (((g_10455c37 != 0u) * 4u) + 4u) | 1u;
    l_90.f_0 = t25;
    t26 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_94.f_0 = t26;
    t27 = (uintptr_t)((struct o_100083d0_1 *)self)->f_90;
    l_98.f_0 = t27;
    *out_eax = t27;
    *out_edx = *((struct o_100083d0_1 *)self)->f_90;
    t28 = *((struct o_100083d0_1 *)self)->f_90;
    t29 = XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)t28)->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)t26, (uintptr_t)0u, 3u, (uintptr_t)t27, (uintptr_t)t26, (uintptr_t)t25);
    t30 = (*out_edx);
    if (((int32_t)t29) >= 0)
    {
        goto L_1000855f;
    }
    eax = t29;
    edx = t30;
E_1000854f:;
    l_90.f_0 = eax;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (XI_AT(-148) DirectInput_ReleaseDevice(0u, (struct o_10008770_1 *)self, eax, edx, (*out_esi), (struct o_10008770_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_80.f_0;
    *out_esi = l_88.f_0;
    *out_edi = l_8c.f_0;
    *out_ebp = l_84.f_0;
    return t31;
L_1000855f:;
E_1000855f:;
    edi = (uintptr_t)(&l_50);
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_50.f_0 = 0x18u;
    ((struct o_100013c0_t3 *)&l_50.p_4)->f_0 = 0x10u;
    ((struct o_100013c0_t3 *)&l_50.p_c)->f_0 = 1u;
    ((struct o_100013c0_t3 *)&l_50.p_10)->f_0 = 0xffffff81u;
    ((struct o_100013c0_t3 *)&l_50.p_14)->f_0 = 0x7fu;
    ((struct o_100013c0_t3 *)&l_50.p_8)->f_0 = 0u;
    l_90.f_0 = (uintptr_t)(&l_50);
    l_94.f_0 = 4u;
    t32 = ((struct o_100083d0_1 *)self)->f_90;
    l_98.f_0 = (uintptr_t)t32;
    XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)(*((struct o_100083d0_1 *)self)->f_90))->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_50), (uintptr_t)0u, 3u, (uintptr_t)t32, (uintptr_t)4u, (uintptr_t)(&l_50));
    ((struct o_100013c0_t3 *)&l_50.p_8)->f_0 = 4u;
    l_90.f_0 = (uintptr_t)(&l_50);
    l_94.f_0 = 4u;
    t33 = (uintptr_t)((struct o_100083d0_1 *)self)->f_90;
    l_98.f_0 = t33;
    XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)(*((struct o_100083d0_1 *)self)->f_90))->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_50), (uintptr_t)0u, 3u, (uintptr_t)t33, (uintptr_t)4u, (uintptr_t)(&l_50));
    ((struct o_100013c0_t3 *)&l_50.p_8)->f_0 = 8u;
    l_90.f_0 = (uintptr_t)(&l_50);
    l_94.f_0 = 4u;
    t34 = (uintptr_t)((struct o_100083d0_1 *)self)->f_90;
    l_98.f_0 = t34;
    XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)(*((struct o_100083d0_1 *)self)->f_90))->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_50), (uintptr_t)0u, 3u, (uintptr_t)t34, (uintptr_t)4u, (uintptr_t)(&l_50));
    ((struct o_100013c0_t3 *)&l_50.p_8)->f_0 = 0xcu;
    l_90.f_0 = (uintptr_t)(&l_50);
    l_94.f_0 = 4u;
    t35 = (uintptr_t)((struct o_100083d0_1 *)self)->f_90;
    l_98.f_0 = t35;
    XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)(*((struct o_100083d0_1 *)self)->f_90))->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_50), (uintptr_t)0u, 3u, (uintptr_t)t35, (uintptr_t)4u, (uintptr_t)(&l_50));
    ((struct o_100013c0_t3 *)&l_50.p_8)->f_0 = 0x10u;
    l_90.f_0 = (uintptr_t)(&l_50);
    l_94.f_0 = 4u;
    t36 = (uintptr_t)((struct o_100083d0_1 *)self)->f_90;
    l_98.f_0 = t36;
    XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)(*((struct o_100083d0_1 *)self)->f_90))->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_50), (uintptr_t)0u, 3u, (uintptr_t)t36, (uintptr_t)4u, (uintptr_t)(&l_50));
    ((struct o_100013c0_t3 *)&l_50.p_8)->f_0 = 0x14u;
    l_90.f_0 = (uintptr_t)(&l_50);
    l_94.f_0 = 4u;
    t37 = (uintptr_t)((struct o_100083d0_1 *)self)->f_90;
    l_98.f_0 = t37;
    XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)(*((struct o_100083d0_1 *)self)->f_90))->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_50), (uintptr_t)0u, 3u, (uintptr_t)t37, (uintptr_t)4u, (uintptr_t)(&l_50));
    ((struct o_100013c0_t3 *)&l_50.p_8)->f_0 = 0x18u;
    l_90.f_0 = (uintptr_t)(&l_50);
    l_94.f_0 = 4u;
    t38 = (uintptr_t)((struct o_100083d0_1 *)self)->f_90;
    l_98.f_0 = t38;
    XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)(*((struct o_100083d0_1 *)self)->f_90))->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_50), (uintptr_t)0u, 3u, (uintptr_t)t38, (uintptr_t)4u, (uintptr_t)(&l_50));
    ((struct o_100013c0_t3 *)&l_50.p_8)->f_0 = 0x1cu;
    l_90.f_0 = (uintptr_t)(&l_50);
    l_94.f_0 = 4u;
    t39 = (uintptr_t)((struct o_100083d0_1 *)self)->f_90;
    l_98.f_0 = t39;
    XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)(*((struct o_100083d0_1 *)self)->f_90))->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_50), (uintptr_t)0u, 3u, (uintptr_t)t39, (uintptr_t)4u, (uintptr_t)(&l_50));
    t40 = (*out_ecx);
    t41 = ((struct o_100083d0_1 *)self)->f_90;
    l_90.f_0 = (uintptr_t)t41;
    *out_eax = (uintptr_t)t41;
    *out_edx = *t41;
    t42 = *t41;
    t43 = XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)t42)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t40, (uintptr_t)0u, 1u, (uintptr_t)t41);
    t44 = (*out_edx);
    if (l_79 == 0u)
    {
        eax = t43;
        loc_80 = l_80.f_0;
        loc_84 = l_84.f_0;
        loc_88 = l_88.f_0;
        loc_8c = l_8c.f_0;
    }
    else
    {
        eax = t43;
        edx = t44;
    E_10008674:;
        if (g_10455c39 == 0u)
        {
            loc_80 = l_80.f_0;
            loc_84 = l_84.f_0;
            loc_88 = l_88.f_0;
            loc_8c = l_8c.f_0;
        }
        else
        {
        E_10008680:;
            l_90.f_0 = 3u;
            l_94.f_0 = (uintptr_t)(&g_10455c24);
            l_98.f_0 = (uintptr_t)c_100083b0;
            t45 = (uintptr_t)((struct o_100083d0_1 *)self)->f_90;
            l_9c.f_0 = t45;
            *out_eax = t45;
            t46 = XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)(*((struct o_100083d0_1 *)self)->f_90))->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100083d0_1 *)self)->f_90), (uintptr_t)0u, 4u, (uintptr_t)t45, (uintptr_t)c_100083b0, (uintptr_t)(&g_10455c24), (uintptr_t)3u);
            if (((int32_t)t46) < 0)
            {
                eax = t46;
                loc_80 = l_80.f_0;
                loc_84 = l_84.f_0;
                loc_88 = l_88.f_0;
                loc_8c = l_8c.f_0;
            }
            else
            {
            E_100086a0:;
                if (g_10455c24 <= 2u)
                {
                    edx = g_10455c24;
                }
                else
                {
                E_100086ab:;
                    g_10455c24 = 2u;
                    edx = 2u;
                }
            E_100086b6:;
                t47 = ((struct o_100083d0_1 *)self)->f_90;
                edi = (uintptr_t)(&l_38);
                eax = 0u;
                ecx = 0xeu;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                l_1c.f_0 = edx;
                ((struct o_100013c0_t3 *)&l_38.p_8)->f_0 = 0xffffffffu;
                ((struct o_100013c0_t3 *)&l_38.p_14)->f_0 = 0xffffffffu;
                l_14.f_0 = (uintptr_t)(((struct o_100013c0_t3 *)&l_78.p_c));
                l_90.f_0 = 0u;
                l_94.f_0 = (uintptr_t)(&g_10455c28);
                ((struct o_100013c0_t3 *)&l_78.p_4)->f_0 = 0u;
                ((struct o_100013c0_t3 *)&l_78.p_8)->f_0 = 4u;
                ((struct o_100013c0_t3 *)&l_78.p_c)->f_0 = 0u;
                ((struct o_100013c0_t3 *)&l_78.p_10)->f_0 = 0u;
                l_78.f_0 = 0u;
                l_38.f_0 = 0x38u;
                ((struct o_10008020_v134 *)&l_38.p_4)->f_0_4 = 0x12u;
                ((struct o_100013c0_t3 *)&l_38.p_c)->f_0 = 0u;
                ((struct o_100013c0_t3 *)&l_38.p_10)->f_0 = 0x2710u;
                ((struct o_100013c0_t3 *)&l_38.p_18)->f_0 = 0u;
                l_18.f_0 = (uintptr_t)(((struct o_100013c0_t3 *)&l_78.p_4));
                l_10.f_0 = 0u;
                l_c.f_0 = 4u;
                l_8.f_0 = (uintptr_t)(&l_78);
                l_4.f_0 = 0u;
                l_98.f_0 = (uintptr_t)(&l_38);
                l_9c.f_0 = (uintptr_t)(&g_10341d4c);
                l_a0.f_0 = (uintptr_t)t47;
                *out_eax = (uintptr_t)(&l_38);
                t48 = XI_CALL_AT(-140, (uintptr_t)((struct o_100083d0_v193 *)(*t47))->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_78), (uintptr_t)0u, 5u, (uintptr_t)t47, (uintptr_t)(&g_10341d4c), (uintptr_t)(&l_38), (uintptr_t)(&g_10455c28), (uintptr_t)0u);
                eax = t48;
                loc_80 = l_80.f_0;
                loc_84 = l_84.f_0;
                loc_88 = l_88.f_0;
                loc_8c = l_8c.f_0;
            }
        }
    }
L_10008752:;
E_10008752:;
    *out_ebx = loc_80;
    *out_esi = loc_88;
    *out_edi = loc_8c;
    *out_ebp = loc_84;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_38
#undef l_4
#undef l_50
#undef l_64
#undef l_78
#undef l_79
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DirectInput_InstallJoystick(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) DirectInput_InstallJoystick(((a0) == 0x100083e4u ? 1u : (a0) == 0x100083f7u ? 2u : (a0) == 0x100083feu ? 3u : (a0) == 0x1000841bu ? 4u : (a0) == 0x10008438u ? 5u : (a0) == 0x10008440u ? 6u : (a0) == 0x1000845au ? 7u : (a0) == 0x1000845eu ? 8u : (a0) == 0x1000846eu ? 9u : (a0) == 0x10008482u ? 10u : (a0) == 0x100084a9u ? 11u : (a0) == 0x100084b0u ? 12u : (a0) == 0x100084e8u ? 13u : (a0) == 0x100084f8u ? 14u : (a0) == 0x1000850du ? 15u : (a0) == 0x1000851du ? 16u : (a0) == 0x1000854fu ? 17u : (a0) == 0x1000855fu ? 18u : (a0) == 0x10008674u ? 19u : (a0) == 0x10008680u ? 20u : (a0) == 0x100086a0u ? 21u : (a0) == 0x100086abu ? 22u : (a0) == 0x100086b6u ? 23u : (a0) == 0x10008752u ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
