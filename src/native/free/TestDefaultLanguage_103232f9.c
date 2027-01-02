/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103232f9 */
#define XI_TYPED
#include "TestDefaultLanguage_103232f9.h"
#include "GetPrimaryLen_103234b0.h"
#include "LcidFromHexString_10323477.h"
#include "fn_10317480_10317480.h"

uint32_t TestDefaultLanguage(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10057fb0_v34642 *)(uintptr_t)(xi_my + (-124)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10057fb0_v34642 l_7c;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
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
            in_esi = machine_esi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1032331d;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1032332c;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10323332;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            loc_4 = l_4.f_0;
            goto E_10323352;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10323356;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_80.f_0 = 0x78u;
    l_84.f_0 = (uintptr_t)(&l_7c);
    l_88.f_0 = 1u;
    t1 = ((uint8_t)arg1) | (((((uint32_t)arg1 & 0x3ffu) >> 8u) | 4u) << 8u);
    l_8c.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-124, (uintptr_t)g_109b2a3c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)(&l_7c), (uintptr_t)0x78u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        loc_4 = in_ebp;
        goto L_10323352;
    }
    ecx = t3;
    edx = t4;
E_1032331d:;
    l_80.f_0 = (uintptr_t)(&l_7c);
    *out_eax = (uintptr_t)(&l_7c);
    *out_edx = edx;
    t5 = LcidFromHexString(ecx, (struct x_menu_conf1 *)(&l_7c));
    t6 = (*out_edx);
    if (arg1 == t5)
    {
        goto L_10323356;
    }
    eax = t5;
    edx = t6;
E_1032332c:;
    if (arg2 == 0)
    {
        goto L_10323356;
    }
E_10323332:;
    l_80.f_0 = in_esi;
    l_84.f_0 = g_109b2a2c;
    *out_eax = eax;
    *out_edx = edx;
    t7 = g_109b2a2c;
    t8 = GetPrimaryLen((uintptr_t)(&l_7c), (struct x_menu_conf1 *)t7);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_88.f_0 = g_109b2a2c;
    t11 = g_109b2a2c;
    t12 = (uint32_t)fn_10317480(t11, t8, (*out_edx), out_edx);
    if (t8 != t12)
    {
        goto L_10323356;
    }
    loc_4 = l_4.f_0;
L_10323352:;
E_10323352:;
    *out_esi = in_esi;
    *out_ebp = loc_4;
    return 0u;
L_10323356:;
E_10323356:;
    l_80.f_0 = 1u;
    *out_esi = in_esi;
    *out_ebp = l_4.f_0;
    return 1u;
}

#undef l_4
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TestDefaultLanguage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) TestDefaultLanguage(((a0) == 0x1032331du ? 1u : (a0) == 0x1032332cu ? 2u : (a0) == 0x10323332u ? 3u : (a0) == 0x10323352u ? 4u : (a0) == 0x10323356u ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
