/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10322e86 */
#define XI_TYPED
#include "LangCountryEnumProc_10322e86.h"
#include "LcidFromHexString_10323477.h"
#include "TestDefaultCountry_103232da.h"
#include "TestDefaultLanguage_103232f9.h"
#include "fn_10317480_10317480.h"

uint32_t LangCountryEnumProc(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10015510_v188 *)(uintptr_t)(xi_my + (-124)))
#else
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10015510_v188 l_7c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t loc_88;
    uintptr_t loc_8c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            in_edi = l_88.f_0;
            in_esi = l_84.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            *out_edi = l_88.f_0;
            *out_esi = l_84.f_0;
            goto E_10322ec2;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10322ee5;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            goto E_10322f08;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10322f1d;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            goto E_10322f2c;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10322f34;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10322f3d;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10322f46;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10322f5d;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10322f7e;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            goto E_10322f80;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            goto E_10322f89;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10322f94;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            goto E_10322fa1;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            goto E_10322fb6;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            goto E_10322fd5;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            goto E_10322fe4;
        case 18:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10322ff9;
        case 19:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_1032300a;
        case 20:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10323012;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10323026;
        case 22:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_1032302a;
        case 23:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10323034;
        case 24:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_1032303d;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10323054;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            goto E_10323055;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            goto E_10323061;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            goto E_10323070;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            goto E_10323076;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            goto E_10323083;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0 = in_ebp;
    l_80.f_0 = in_ebx;
    l_84.f_0 = in_esi;
    l_88.f_0 = in_edi;
    l_8c.f_0 = arg1;
    *out_edx = in_edx;
    t1 = LcidFromHexString((uintptr_t)self, (struct x_menu_conf1 *)arg1);
    t2 = (uint32_t)(*out_edx);
    l_8c.f_0 = 0x78u;
    l_90.f_0 = (uintptr_t)(&l_7c);
    t3 = (((-(g_109b2a20 != 0u)) & 0xffff0000u) | ((-(g_109b2a20 != 0u)) & 0xf005u)) + 0x1002u;
    l_94.f_0 = t3;
    l_98.f_0 = t1;
    *out_eax = t3;
    *out_edx = t2;
    t4 = XI_CALL_AT(-136, (uintptr_t)g_109b2a3c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)t3, (uintptr_t)(&l_7c), (uintptr_t)0x78u);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        edx = t6;
        loc_4 = in_ebp;
        loc_80 = in_ebx;
        loc_84 = in_esi;
        loc_88 = in_edi;
        goto L_10322fd5;
    }
    ecx = t5;
    edx = t6;
    esi = t1;
E_10322ec2:;
    l_8c.f_0 = (uintptr_t)(&l_7c);
    l_90.f_0 = (uintptr_t)g_109b2a30;
    *out_eax = (uintptr_t)(&l_7c);
    t7 = (uintptr_t)g_109b2a30;
    t8 = XI_CALL_AT(-128, (uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)ecx), (uintptr_t)((uint32_t)edx), 4u, (uintptr_t)t7, (uintptr_t)(&l_7c), (uintptr_t)in_edi, (uintptr_t)in_esi);
    t9 = (uint32_t)(*out_edx);
    if (t8 != 0)
    {
        edx = t9;
        goto L_10322fa1;
    }
    edx = t9;
E_10322ee5:;
    l_8c.f_0 = 0x78u;
    l_90.f_0 = (uintptr_t)(&l_7c);
    t10 = ((-(g_109b2a28 != 0)) & 0xfffff002u) + 0x1001u;
    l_94.f_0 = t10;
    l_98.f_0 = esi;
    *out_eax = t10;
    *out_edx = (uint32_t)edx;
    t11 = XI_CALL_AT(-136, (uintptr_t)g_109b2a3c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_7c), (uintptr_t)0u, 4u, (uintptr_t)esi, (uintptr_t)t10, (uintptr_t)(&l_7c), (uintptr_t)0x78u);
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    if (t11 == 0)
    {
        edx = t13;
        loc_4 = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
        loc_80 = l_80.f_0;
        loc_84 = l_84.f_0;
        loc_88 = l_88.f_0;
        goto L_10322fd5;
    }
    ecx = t12;
    edx = t13;
E_10322f08:;
    l_8c.f_0 = (uintptr_t)(&l_7c);
    l_90.f_0 = g_109b2a2c;
    *out_ebx = 0xfffff002u;
    *out_eax = (uintptr_t)(&l_7c);
    t14 = g_109b2a2c;
    t15 = XI_CALL_AT(-128, (uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)ecx), (uintptr_t)((uint32_t)edx), 4u, (uintptr_t)t14, (uintptr_t)(&l_7c), (uintptr_t)l_88.f_0, (uintptr_t)l_84.f_0);
    t16 = (uint32_t)(*out_edx);
    if (t15 != 0)
    {
        edx = t16;
        goto L_10322f34;
    }
    edx = t16;
E_10322f1d:;
    g_109b2a34.f_0_2 = (uint16_t)(g_109b2a34.f_0_2 | 0x304u);
    g_109b2a38.f_0_4 = esi;
L_10322f2c:;
E_10322f2c:;
    g_109b2a1c.f_0_4 = esi;
L_10322fa1:;
E_10322fa1:;
    if ((g_109b2a34.f_0_4 & 0x300u) == 0x300u)
    {
        goto L_10323076;
    }
    ecx = g_109b2a34.f_0_4 & 0x300u;
E_10322fb6:;
    l_8c.f_0 = 0x78u;
    l_90.f_0 = (uintptr_t)(&l_7c);
    t25 = ((-(g_109b2a28 != 0)) & 0xfffff002u) + 0x1001u;
    l_94.f_0 = t25;
    l_98.f_0 = esi;
    *out_eax = t25;
    *out_edx = edx;
    t26 = XI_CALL_AT(-136, (uintptr_t)g_109b2a3c, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 4u, (uintptr_t)esi, (uintptr_t)t25, (uintptr_t)(&l_7c), (uintptr_t)0x78u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 != 0)
    {
        ecx = t27;
        edx = t28;
        goto L_10322fe4;
    }
    edx = t28;
    loc_4 = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
    loc_80 = l_80.f_0;
    loc_84 = l_84.f_0;
    loc_88 = l_88.f_0;
L_10322fd5:;
E_10322fd5:;
    g_109b2a34.f_0_4 = 0u;
    l_8c.f_0 = 1u;
    eax = 1u;
L_10323083:;
E_10323083:;
    *out_ebx = loc_80;
    *out_esi = loc_84;
    *out_edi = loc_88;
    *out_ebp = loc_4;
    *out_edx = edx;
    return (uint32_t)eax;
L_10322f34:;
E_10322f34:;
    if ((g_109b2a34.f_0_1 & 2u) != 0u)
    {
        goto L_10322fa1;
    }
E_10322f3d:;
    if (g_109b2a24 == 0u)
    {
        eax = g_109b2a24;
        ecx = (uintptr_t)(&l_7c);
        goto L_10322f80;
    }
    eax = g_109b2a24;
E_10322f46:;
    l_8c.f_0 = eax;
    l_90.f_0 = (uintptr_t)(&l_7c);
    l_94.f_0 = g_109b2a2c;
    *out_ebx = 0xfffff002u;
    *out_eax = (uintptr_t)(&l_7c);
    *out_ecx = (uintptr_t)(&l_7c);
    t17 = XI_CALL_AT(-128, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)((uint32_t)edx), 5u, (uintptr_t)g_109b2a2c, (uintptr_t)(&l_7c), (uintptr_t)eax, (uintptr_t)l_88.f_0, (uintptr_t)l_84.f_0);
    t18 = (*out_ecx);
    t19 = (uint32_t)(*out_edx);
    if (t17 != 0)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_10322f80;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
E_10322f5d:;
    l_8c.f_0 = g_109b2a2c;
    t20 = g_109b2a2c;
    g_109b2a34.f_0_4 = (uint32_t)(g_109b2a34.f_0_4 | 2u);
    g_109b2a38.f_0_4 = esi;
    *out_edx = (uint32_t)edx;
    t21 = (uint32_t)fn_10317480(t20, eax, (*out_edx), out_edx);
    t22 = (*out_edx);
    if (t21 != g_109b2a24)
    {
        edx = t22;
        goto L_10322fa1;
    }
    edx = t22;
E_10322f7e:;
    goto L_10322f2c;
L_10322f80:;
E_10322f80:;
    if (!(g_109b2a34.f_0_1 & 1u))
    {
    E_10322f89:;
        l_8c.f_0 = esi;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t23 = TestDefaultCountry(ecx, esi);
        t24 = (uint32_t)(*out_edx);
        if (t23 == 0u)
        {
            edx = t24;
        }
        else
        {
            edx = t24;
        E_10322f94:;
            g_109b2a34.f_0_4 = (uint32_t)(g_109b2a34.f_0_4 | 1u);
            g_109b2a38.f_0_4 = esi;
        }
    }
    goto L_10322fa1;
L_10322fe4:;
E_10322fe4:;
    l_8c.f_0 = (uintptr_t)(&l_7c);
    l_90.f_0 = g_109b2a2c;
    *out_ebx = 0xfffff002u;
    *out_eax = (uintptr_t)(&l_7c);
    t29 = g_109b2a2c;
    t30 = XI_CALL_AT(-128, (uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 4u, (uintptr_t)t29, (uintptr_t)(&l_7c), (uintptr_t)l_88.f_0, (uintptr_t)l_84.f_0);
    t31 = (*out_edx);
    if (t30 != 0)
    {
        edx = t31;
        goto L_1032302a;
    }
    eax = t30;
    edx = t31;
E_10322ff9:;
    *((uint8_t *)((unsigned char *)&g_109b2a34.f_0_4 + 1)) = (uint8_t)((*((uint8_t *)((unsigned char *)&g_109b2a34.f_0_4 + 1))) | 2u);
    if (g_109b2a28 != 0)
    {
        goto L_10323061;
    }
E_1032300a:;
    if (g_109b2a24 == 0u)
    {
        goto L_10323061;
    }
E_10323012:;
    l_8c.f_0 = g_109b2a2c;
    *out_edx = edx;
    t32 = g_109b2a2c;
    t33 = (uint32_t)fn_10317480(t32, eax, (*out_edx), out_edx);
    t34 = (*out_edx);
    if (t33 != g_109b2a24)
    {
        edx = t34;
        goto L_10323061;
    }
    eax = t33;
    ecx = l_8c.f_0;
    edx = t34;
E_10323026:;
    l_8c.f_0 = 1u;
    loc_8c = 1u;
L_10323055:;
E_10323055:;
    l_90.f_0 = esi;
    *out_eax = eax;
    {
        l_88.f_0 = l_88.f_0;
        pnx_callee_eax = (*out_eax);
        t38 = (XI_AT(-148) TestDefaultLanguage(0u, (void *)ecx, esi, loc_8c, (*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi));
    }
    t39 = (*out_edx);
    if (t38 == 0u)
    {
        edx = t39;
        goto L_10323076;
    }
    edx = t39;
L_10323061:;
E_10323061:;
    *((uint8_t *)((unsigned char *)&g_109b2a34.f_0_4 + 1)) = (uint8_t)((*((uint8_t *)((unsigned char *)&g_109b2a34.f_0_4 + 1))) | 1u);
    if (g_109b2a1c.f_0_4 == 0)
    {
    E_10323070:;
        g_109b2a1c.f_0_4 = esi;
    }
L_10323076:;
E_10323076:;
    eax = ((~g_109b2a34.f_0_4) >> 2u) & 1u;
    loc_4 = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
    loc_80 = l_80.f_0;
    loc_84 = l_84.f_0;
    loc_88 = l_88.f_0;
    goto L_10323083;
L_1032302a:;
E_1032302a:;
    if (g_109b2a28 != 0)
    {
        goto L_10323076;
    }
E_10323034:;
    if (g_109b2a24 == 0u)
    {
        goto L_10323076;
    }
    eax = g_109b2a24;
E_1032303d:;
    l_8c.f_0 = eax;
    l_90.f_0 = (uintptr_t)(&l_7c);
    l_94.f_0 = g_109b2a2c;
    *out_ebx = 0xfffff002u;
    *out_eax = (uintptr_t)(&l_7c);
    *out_ecx = (uintptr_t)(&l_7c);
    t35 = XI_CALL_AT(-128, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)edx, 5u, (uintptr_t)g_109b2a2c, (uintptr_t)(&l_7c), (uintptr_t)eax, (uintptr_t)l_88.f_0, (uintptr_t)l_84.f_0);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 != 0)
    {
        edx = t37;
        goto L_10323076;
    }
    eax = t35;
    ecx = t36;
    edx = t37;
E_10323054:;
    l_8c.f_0 = 0u;
    loc_8c = 0u;
    goto L_10323055;
    return 0u;
}

#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98

/* the judge's shim includes this file and calls it with 32-bit words */
#define LangCountryEnumProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) LangCountryEnumProc(((a0) == 0x10322ec2u ? 1u : (a0) == 0x10322ee5u ? 2u : (a0) == 0x10322f08u ? 3u : (a0) == 0x10322f1du ? 4u : (a0) == 0x10322f2cu ? 5u : (a0) == 0x10322f34u ? 6u : (a0) == 0x10322f3du ? 7u : (a0) == 0x10322f46u ? 8u : (a0) == 0x10322f5du ? 9u : (a0) == 0x10322f7eu ? 10u : (a0) == 0x10322f80u ? 11u : (a0) == 0x10322f89u ? 12u : (a0) == 0x10322f94u ? 13u : (a0) == 0x10322fa1u ? 14u : (a0) == 0x10322fb6u ? 15u : (a0) == 0x10322fd5u ? 16u : (a0) == 0x10322fe4u ? 17u : (a0) == 0x10322ff9u ? 18u : (a0) == 0x1032300au ? 19u : (a0) == 0x10323012u ? 20u : (a0) == 0x10323026u ? 21u : (a0) == 0x1032302au ? 22u : (a0) == 0x10323034u ? 23u : (a0) == 0x1032303du ? 24u : (a0) == 0x10323054u ? 25u : (a0) == 0x10323055u ? 26u : (a0) == 0x10323061u ? 27u : (a0) == 0x10323070u ? 28u : (a0) == 0x10323076u ? 29u : (a0) == 0x10323083u ? 30u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
