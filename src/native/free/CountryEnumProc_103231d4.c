/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103231d4 */
#define XI_TYPED
#include "CountryEnumProc_103231d4.h"
#include "LcidFromHexString_10323477.h"
#include "TestDefaultCountry_103232da.h"

uintptr_t CountryEnumProc(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_n22921 *)(uintptr_t)(xi_my + (-124)))
#else
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_n22921 l_7c;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_80;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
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
            in_esi = l_80.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            *out_esi = l_80.f_0;
            goto E_1032320a;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_80.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            *out_esi = l_80.f_0;
            goto E_10323215;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_1032322a;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10323235;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_10323248;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            loc_80 = l_80.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
            goto E_10323255;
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
    t3 = (((-(g_109b2a20 != 0u)) & 0xffff0000u) | ((-(g_109b2a20 != 0u)) & 0xf005u)) + 0x1002u;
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
    E_10323215:;
        l_84.f_0 = (uintptr_t)(&l_7c);
        l_88.f_0 = (uintptr_t)g_109b2a30;
        *out_eax = (uintptr_t)(&l_7c);
        t7 = (uintptr_t)g_109b2a30;
        t8 = XI_CALL_AT(-120, (uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 4u, (uintptr_t)t7, (uintptr_t)(&l_7c), (uintptr_t)in_esi, (uintptr_t)l_7c.f_0);
        t9 = (uint32_t)(*out_edx);
        if (t8 != 0)
        {
            edx = t9;
        }
        else
        {
            eax = t8;
            edx = t9;
        E_1032322a:;
            l_84.f_0 = esi;
            *out_eax = eax;
            *out_edx = edx;
            t10 = TestDefaultCountry((uintptr_t)(&l_7c), esi);
            t11 = (uint32_t)(*out_edx);
            if (t10 == 0u)
            {
                edx = t11;
            }
            else
            {
                edx = t11;
            E_10323235:;
                g_109b2a34.f_0_4 = (uint32_t)(g_109b2a34.f_0_4 | 4u);
                g_109b2a38.f_0_4 = esi;
                g_109b2a1c.f_0_4 = esi;
            }
        }
    E_10323248:;
        eax = ((~g_109b2a34.f_0_4) >> 2u) & 1u;
        loc_4 = ((struct o_100013c0_t3 *)&l_7c.p_78)->f_0;
        loc_80 = l_80.f_0;
    }
    else
    {
        eax = t4;
        edx = t6;
    E_1032320a:;
        g_109b2a34.f_0_4 = (uint32_t)(g_109b2a34.f_0_4 & (uint32_t)eax);
        l_84.f_0 = 1u;
        eax = 1u;
        loc_4 = in_ebp;
        loc_80 = in_esi;
    }
E_10323255:;
    *out_esi = loc_80;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
}

#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90

/* the judge's shim includes this file and calls it with 32-bit words */
#define CountryEnumProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) CountryEnumProc(((a0) == 0x1032320au ? 1u : (a0) == 0x10323215u ? 2u : (a0) == 0x1032322au ? 3u : (a0) == 0x10323235u ? 4u : (a0) == 0x10323248u ? 5u : (a0) == 0x10323255u ? 6u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
