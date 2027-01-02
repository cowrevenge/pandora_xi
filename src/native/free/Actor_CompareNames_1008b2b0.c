/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008b2b0 */
#define XI_TYPED
#include "Actor_CompareNames_1008b2b0.h"
#include "normalize_player_name_case_10077c30.h"

uint32_t Actor_CompareNames(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, struct o_1002a3b0_v477 *arg2, uint32_t arg3, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1002a3b0_v477 *machine_edi, struct o_100574a0_v143 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100a98d0_v48 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_21 (*(uint8_t *)(uintptr_t)(xi_my + (-33)))
#define l_1c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-28)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100a98d0_v48 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    uint8_t l_21;
    struct o_1002a3b0_v477 l_1c;
    uint8_t l_5;
#endif
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            *out_ebp = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1008b2c2;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            *out_ebp = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1008b2ca;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            *out_ebp = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1008b2ce;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            *out_ebp = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1008b2d8;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            *out_ebp = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1008b2e2;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            *out_ebp = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1008b2e6;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            *out_ebp = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1008b2eb;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            *out_ebp = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1008b2ef;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            *out_ebp = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1008b2f8;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            *out_ebp = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1008b300;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            goto E_1008b341;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            goto E_1008b349;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            goto E_1008b34d;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            goto E_1008b357;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            goto E_1008b361;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            goto E_1008b365;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            goto E_1008b36a;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            goto E_1008b36e;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            goto E_1008b377;
        default:
            break;
    }
    l_3c.f_0 = in_ebp;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    eax = arg1;
    ecx = self;
    edx = in_edx;
    edi = (uintptr_t)arg2;
L_1008b2c2:;
E_1008b2c2:;
    if (((struct o_10078350_v11 *)eax)->f_0_1 != ((struct o_10078350_v11 *)edi)->f_0_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10078350_v11 *)eax)->f_0_1;
        cf = ((struct o_10078350_v11 *)eax)->f_0_1 < ((struct o_10078350_v11 *)edi)->f_0_1;
        goto L_1008b2e6;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10078350_v11 *)eax)->f_0_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10078350_v11 *)eax)->f_0_1;
E_1008b2ca:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1008b2e2;
    }
E_1008b2ce:;
    if (((struct o_1008b2b0_v122 *)eax)->f_1_1 != ((struct o_1008b2b0_v122 *)edi)->f_1_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1008b2b0_v122 *)eax)->f_1_1;
        cf = ((struct o_1008b2b0_v122 *)eax)->f_1_1 < ((struct o_1008b2b0_v122 *)edi)->f_1_1;
        goto L_1008b2e6;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1008b2b0_v122 *)eax)->f_1_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1008b2b0_v122 *)eax)->f_1_1;
E_1008b2d8:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        edi = (uint32_t)edi + 2u;
        goto L_1008b2c2;
    }
L_1008b2e2:;
E_1008b2e2:;
    eax = 0u;
L_1008b2eb:;
E_1008b2eb:;
    if (eax != 0)
    {
        goto L_1008b2f8;
    }
E_1008b2ef:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008b2e6:;
E_1008b2e6:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_1008b2eb;
L_1008b2f8:;
E_1008b2f8:;
    if (((uint8_t)arg3) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
        goto L_1008b377;
    }
E_1008b300:;
    esi = arg1;
    edi = (uintptr_t)(&l_1c);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10010d20_v859 *)edi)->f_0 = ((struct o_10010d20_v859 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)arg2;
    edi = (uintptr_t)(&l_38);
    ecx = 6u;
    while (ecx)
    {
        ((struct o_10010d20_v859 *)edi)->f_0 = ((struct o_10010d20_v859 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_48.f_0 = (uintptr_t)(&l_1c);
    l_5 = (uint8_t)0u;
    l_21 = (uint8_t)0u;
    *out_edx = edx;
    {
        l_44.f_0 = in_edi;
        l_40.f_0 = in_esi;
        l_3c.f_0 = in_ebp;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        t1 = (XI_AT(-76) normalize_player_name_case((void *)ecx, (uintptr_t)(&l_1c), (*out_edx), (uintptr_t)(&l_1c), (uintptr_t)(&l_1c), out_ecx, out_edx));
    }
    t2 = (*out_edx);
    l_4c.f_0 = (uintptr_t)(&l_38);
    *out_edx = t2;
    {
        l_48.f_0 = (uintptr_t)(&l_1c);
        l_44.f_0 = in_edi;
        l_40.f_0 = in_esi;
        l_3c.f_0 = in_ebp;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        (XI_AT(-80) normalize_player_name_case((void *)(&l_38), t1, (*out_edx), t1, (uintptr_t)(&l_38), out_ecx, out_edx));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = (uintptr_t)(&l_1c);
    ecx = t3;
    edx = t4;
    esi = (uintptr_t)(&l_38);
L_1008b341:;
E_1008b341:;
    if (((struct o_10078350_v11 *)eax)->f_0_1 != ((struct o_10078350_v11 *)esi)->f_0_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10078350_v11 *)eax)->f_0_1;
        cf = ((struct o_10078350_v11 *)eax)->f_0_1 < ((struct o_10078350_v11 *)esi)->f_0_1;
        goto L_1008b365;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10078350_v11 *)eax)->f_0_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10078350_v11 *)eax)->f_0_1;
E_1008b349:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1008b361;
    }
E_1008b34d:;
    if (((struct o_1008b2b0_v122 *)eax)->f_1_1 != ((struct o_1008b2b0_v122 *)esi)->f_1_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1008b2b0_v122 *)eax)->f_1_1;
        cf = ((struct o_1008b2b0_v122 *)eax)->f_1_1 < ((struct o_1008b2b0_v122 *)esi)->f_1_1;
        goto L_1008b365;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1008b2b0_v122 *)eax)->f_1_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1008b2b0_v122 *)eax)->f_1_1;
E_1008b357:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_1008b341;
    }
L_1008b361:;
E_1008b361:;
    eax = 0u;
L_1008b36a:;
E_1008b36a:;
    if (eax != 0)
    {
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1008b377;
    }
E_1008b36e:;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008b365:;
E_1008b365:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_1008b36a;
L_1008b377:;
E_1008b377:;
    *out_esi = loc_40;
    *out_edi = loc_44;
    *out_ebp = loc_3c;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_1c
#undef l_21
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_5

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_CompareNames(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a14) Actor_CompareNames(((a0) == 0x1008b2c2u ? 1u : (a0) == 0x1008b2cau ? 2u : (a0) == 0x1008b2ceu ? 3u : (a0) == 0x1008b2d8u ? 4u : (a0) == 0x1008b2e2u ? 5u : (a0) == 0x1008b2e6u ? 6u : (a0) == 0x1008b2ebu ? 7u : (a0) == 0x1008b2efu ? 8u : (a0) == 0x1008b2f8u ? 9u : (a0) == 0x1008b300u ? 10u : (a0) == 0x1008b341u ? 11u : (a0) == 0x1008b349u ? 12u : (a0) == 0x1008b34du ? 13u : (a0) == 0x1008b357u ? 14u : (a0) == 0x1008b361u ? 15u : (a0) == 0x1008b365u ? 16u : (a0) == 0x1008b36au ? 17u : (a0) == 0x1008b36eu ? 18u : (a0) == 0x1008b377u ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1002a3b0_v477 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_1002a3b0_v477 *)(uintptr_t)(a12), (struct o_100574a0_v143 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
