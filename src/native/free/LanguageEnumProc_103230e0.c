/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103230e0 */
#define XI_TYPED
#include "LanguageEnumProc_103230e0.h"
#include "LcidFromHexString_10323477.h"
#include "TestDefaultLanguage_103232f9.h"

uintptr_t LanguageEnumProc(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_n22921 *)(uintptr_t)(xi_my + (-124)))
#else
    struct o_100013c0_t3 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_n22921 l_7c;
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
    uintptr_t loc_84;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_84 = l_84.f_0;
            in_esi = l_80.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            *out_esi = l_80.f_0;
            goto E_10323116;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_84 = l_84.f_0;
            in_esi = l_80.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            *out_esi = l_80.f_0;
            goto E_10323121;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10323136;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_1032313e;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10323142;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_1032314b;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10323154;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_1032316b;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_84 = l_84.f_0;
            goto E_1032316c;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_84 = l_84.f_0;
            goto E_10323178;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_84 = l_84.f_0;
            goto E_1032318b;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            goto E_10323198;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0 = in_ebp;
    l_80.f_0 = in_esi;
    l_84.f_0 = arg1;
    *out_edx = in_edx;
    t1 = LcidFromHexString((uintptr_t)self, (struct x_menu_conf1 *)arg1);
    t2 = (uint32_t)(*out_edx);
    l_84.f_0 = 0x78u;
    l_88.f_0 = (uintptr_t)(&l_7c);
    t3 = (((-(g_109b2a28 != 0)) & 0xffff0000u) | ((-(g_109b2a28 != 0)) & 0xf002u)) + 0x1001u;
    l_8c.f_0 = t3;
    l_90.f_0 = t1;
    *out_eax = t3;
    *out_edx = t2;
    t4 = XI_CALL_AT(-128, (uintptr_t)g_109b2a3c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)t3, (uintptr_t)(&l_7c), (uintptr_t)0x78u);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 != 0)
    {
        ecx = t5;
        edx = t6;
        esi = t1;
    E_10323121:;
        l_84.f_0 = (uintptr_t)(&l_7c);
        l_88.f_0 = g_109b2a2c;
        *out_eax = (uintptr_t)(&l_7c);
        t7 = g_109b2a2c;
        t8 = XI_CALL_AT(-120, (uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)ecx), (uintptr_t)((uint32_t)edx), 4u, (uintptr_t)t7, (uintptr_t)(&l_7c), (uintptr_t)in_esi, (uintptr_t)l_7c.f_0);
        t9 = (uint32_t)(*out_edx);
        if (t8 != 0)
        {
            edx = t9;
            goto L_10323142;
        }
        eax = t8;
        edx = t9;
    E_10323136:;
        if (g_109b2a28 != eax)
        {
            goto L_10323178;
        }
    E_1032313e:;
        l_84.f_0 = 1u;
        ecx = (uintptr_t)(&l_7c);
        loc_84 = 1u;
    L_1032316c:;
    E_1032316c:;
        l_88.f_0 = esi;
        *out_eax = eax;
        {
            l_80.f_0 = l_80.f_0;
            pnx_callee_eax = (*out_eax);
            t13 = (XI_AT(-140) TestDefaultLanguage(0u, (void *)ecx, esi, loc_84, (*out_ebp), edx, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi));
        }
        t14 = (*out_edx);
        if (t13 == 0u)
        {
            edx = t14;
            goto L_1032318b;
        }
        edx = t14;
    L_10323178:;
    E_10323178:;
        g_109b2a34.f_0_4 = (uint32_t)(g_109b2a34.f_0_4 | 4u);
        g_109b2a38.f_0_4 = esi;
        g_109b2a1c.f_0_4 = esi;
    L_1032318b:;
    E_1032318b:;
        eax = ((~g_109b2a34.f_0_4) >> 2u) & 1u;
        loc_4 = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
        loc_80 = l_80.f_0;
    }
    else
    {
        eax = t4;
        edx = t6;
    E_10323116:;
        g_109b2a34.f_0_4 = (uint32_t)(g_109b2a34.f_0_4 & (uint32_t)eax);
        l_84.f_0 = 1u;
        eax = 1u;
        loc_4 = in_ebp;
        loc_80 = in_esi;
    }
E_10323198:;
    *out_esi = loc_80;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10323142:;
E_10323142:;
    if (g_109b2a28 != 0)
    {
        goto L_1032318b;
    }
E_1032314b:;
    if (g_109b2a24 == 0u)
    {
        goto L_1032318b;
    }
    eax = g_109b2a24;
E_10323154:;
    l_84.f_0 = eax;
    l_88.f_0 = (uintptr_t)(&l_7c);
    l_8c.f_0 = g_109b2a2c;
    *out_eax = (uintptr_t)(&l_7c);
    *out_ecx = (uintptr_t)(&l_7c);
    t10 = XI_CALL_AT(-120, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)((uint32_t)edx), 5u, (uintptr_t)g_109b2a2c, (uintptr_t)(&l_7c), (uintptr_t)eax, (uintptr_t)l_80.f_0, (uintptr_t)l_7c.f_0);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (t10 != 0)
    {
        edx = t12;
        goto L_1032318b;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_1032316b:;
    l_84.f_0 = eax;
    loc_84 = eax;
    goto L_1032316c;
    return 0u;
}

#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90

/* the judge's shim includes this file and calls it with 32-bit words */
#define LanguageEnumProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) LanguageEnumProc(((a0) == 0x10323116u ? 1u : (a0) == 0x10323121u ? 2u : (a0) == 0x10323136u ? 3u : (a0) == 0x1032313eu ? 4u : (a0) == 0x10323142u ? 5u : (a0) == 0x1032314bu ? 6u : (a0) == 0x10323154u ? 7u : (a0) == 0x1032316bu ? 8u : (a0) == 0x1032316cu ? 9u : (a0) == 0x10323178u ? 10u : (a0) == 0x1032318bu ? 11u : (a0) == 0x10323198u ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
