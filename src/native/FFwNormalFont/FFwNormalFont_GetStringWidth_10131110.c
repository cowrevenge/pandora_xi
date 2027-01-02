/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131110 */
#define XI_TYPED
#include "FFwNormalFont_GetStringWidth_10131110.h"
#include "font_char_advance_1011d840.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

uintptr_t FFwNormalFont_GetStringWidth(uint32_t pnx_entry, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint8_t *)(uintptr_t)(xi_my + (-44)))
#define l_2b (*(uint8_t *)(uintptr_t)(xi_my + (-43)))
#define l_2a (*(uint8_t *)(uintptr_t)(xi_my + (-42)))
#define l_29 (*(uint8_t *)(uintptr_t)(xi_my + (-41)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10131110_v154 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define arg_at_4 (*(struct o_10004f10_v370 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    uint8_t l_2c;
    uint8_t l_2b;
    uint8_t l_2a;
    uint8_t l_29;
    uintptr_t l_28;
    struct o_100013c0_t3 l_24;
    struct o_10131110_v154 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_c;
    struct o_10004f10_v370 *arg_at_4;
    arg_at_4 = (struct o_10004f10_v370 *)arg_0x4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint8_t *t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_28 = l_28;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10131154;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1013115d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_1013118d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1013119c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101311a5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101311b4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101311c1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101311c6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101311d1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101311dc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_101311e5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1013120c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10131223;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10131236;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10131247;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10131258;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1013125c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10131266;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1013126a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1013129f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_101312a7;
        default:
            break;
    }
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_ebp;
    l_38.f_0 = in_esi;
    t1 = arg_0x4;
    l_28 = t1;
    l_3c.f_0 = in_edi;
    l_40.f_0 = (uintptr_t)(&l_20);
    l_44.f_0 = (uintptr_t)(&arg_at_4);
    l_2a = (uint8_t)0x2eu;
    l_2b = (uint8_t)0x2eu;
    l_2c = (uint8_t)0x2eu;
    l_29 = (uint8_t)0u;
    arg_0x4 = (uintptr_t)(&l_2c);
    l_1c.f_0 = 0u;
    l_20.f_0_4 = 0u;
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = (uintptr_t)(&l_2c);
    *out_edx = (uintptr_t)(&l_20);
    {
        l_40.f_0 = (uintptr_t)(&l_20);
        l_3c.f_0 = in_edi;
        t2 = menu_cnqframe_fn_1011ce80((uintptr_t)((uint8_t *)(*out_ecx)), &arg_at_4, (*out_eax), (*out_edx), out_ecx, out_edx);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    loc_28 = l_28;
E_10131154:;
    l_44.f_0 = eax;
    font_char_advance(eax, (uintptr_t)(&l_20), eax, out_edx);
E_1013115d:;
    t5 = arg_0x8;
    t6 = (uint32_t)l_20.f_0_4 * 3u;
    l_24.f_0 = t6;
    t7 = l_28;
    arg_0x4 = t5;
    l_c.f_0 = t5;
    l_14.f_0 = 0u;
    if (((struct o_10004f10_v370 *)t7)->f_0 == 0u)
    {
        eax = t5;
        edi = t5;
        goto L_101312a7;
    }
    ecx = (t6 & 0xffffff00u) | ((struct o_10004f10_v370 *)t7)->f_0;
    ebx = t5;
    ebp = 0u;
    esi = t7;
    edi = t5;
    loc_24 = t6;
    loc_c = t5;
    loc_14 = 0u;
L_1013118d:;
E_1013118d:;
    l_40.f_0 = (uintptr_t)(&l_20);
    l_44.f_0 = (uintptr_t)(&l_28);
    *out_eax = (uintptr_t)(&l_28);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&l_20);
    {
        l_40.f_0 = (uintptr_t)(&l_20);
        l_3c.f_0 = l_3c.f_0;
        t8 = menu_cnqframe_fn_1011ce80((uintptr_t)((void *)(*out_ecx)), (struct o_10004f10_v370 **)(&l_28), (*out_eax), (*out_edx), out_ecx, out_edx);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_1013119c:;
    l_44.f_0 = eax;
    *out_edx = edx;
    font_char_advance(eax, (uintptr_t)(&l_20), eax, out_edx);
    t11 = (*out_edx);
    edx = t11;
E_101311a5:;
    if (l_28 == esi)
    {
        goto L_1013129f;
    }
    ecx = l_28;
E_101311b4:;
    if (((int32_t)((uint32_t)ecx - (uint32_t)esi)) > 2)
    {
        goto L_1013129f;
    }
    eax = (uint32_t)ecx - (uint32_t)esi;
E_101311c1:;
    if (((int32_t)eax) <= 1)
    {
        goto L_101311d1;
    }
E_101311c6:;
    if (((struct o_1005e290_0 *)ecx)->f_1 == 0u)
    {
        goto L_1013129f;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
L_101311d1:;
E_101311d1:;
    if (l_20.f_0_2 > ((uint16_t)arg_0xc))
    {
        ecx = arg_0xc;
        goto L_10131247;
    }
    ecx = arg_0xc;
E_101311dc:;
    l_c.f_0 = edi;
    if (((int32_t)eax) <= 1)
    {
        loc_c = edi;
    E_1013120c:;
        l_14.f_0 = ebp;
        ((struct o_10131110_v213 *)arg_0x4)->f_0 = (uint8_t)(*((uint8_t *)esi));
        eax = (uintptr_t)(&((struct o_10131110_v213 *)arg_0x4)->p_1);
        edi = ebx;
        loc_14 = ebp;
        ebp = l_20.f_0_4;
    }
    else
    {
        loc_c = edi;
    E_101311e5:;
        t12 = ((struct o_1000de20_2 *)esi)->f_0;
        ((struct o_10131110_v213 *)arg_0x4)->f_0 = (uint8_t)((uint8_t)t12);
        t13 = (uint8_t *)(&((struct o_10131110_v213 *)arg_0x4)->p_1);
        arg_0x4 = (uintptr_t)t13;
        t14 = ((struct o_1000de20_2 *)esi)->f_1;
        *t13 = (uint8_t)((uint8_t)t14);
        t15 = (uint32_t)arg_0x4 + 1u;
        t16 = l_20.f_0_4;
        l_14.f_0 = t16;
        eax = t15;
        ecx = (((uint32_t)ecx | t12) & 0xffffff00u) | t14;
        ebp = t16;
        edi = t15;
        loc_14 = t16;
    }
E_10131223:;
    t17 = l_28;
    arg_0x4 = eax;
    if (((struct o_10004f10_v370 *)t17)->f_0 != 0u)
    {
        ebx = eax;
        esi = t17;
        loc_24 = l_24.f_0;
        goto L_1013118d;
    }
E_10131236:;
    t18 = arg_0x8;
    *((uint8_t *)eax) = (uint8_t)0u;
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    return t18;
L_10131247:;
E_10131247:;
    if (((int32_t)((uint32_t)ebp + l_24.f_0)) > ((int32_t)((uint16_t)ecx)))
    {
        eax = (uint16_t)ecx;
        ecx = l_24.f_0;
    E_1013125c:;
        if (((int32_t)((uint32_t)ecx + (uint32_t)l_14.f_0)) > ((int32_t)eax))
        {
        E_10131266:;
            edi = l_c.f_0;
        }
    }
    else
    {
    E_10131258:;
        edi = ebx;
    }
E_1013126a:;
    arg_0x4 = (uintptr_t)((uint8_t *)edi);
    *((uint8_t *)edi) = (uint8_t)0x2eu;
    t19 = (uint32_t)arg_0x4 + 1u;
    t20 = arg_0x8;
    arg_0x4 = t19;
    *((uint8_t *)t19) = (uint8_t)0x2eu;
    t21 = (uint32_t)arg_0x4 + 1u;
    arg_0x4 = t21;
    ((struct o_1000de20_2 *)t21)->f_0 = (uint8_t)0x2eu;
    ((struct o_1000de20_2 *)arg_0x4)->f_1 = (uint8_t)0u;
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    return t20;
L_1013129f:;
E_1013129f:;
    eax = (uintptr_t)((struct o_10131110_v213 *)arg_0x4);
    edi = arg_0x8;
L_101312a7:;
E_101312a7:;
    *((uint8_t *)eax) = (uint8_t)0u;
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    return edi;
}

#undef arg_at_4
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_29
#undef l_2a
#undef l_2b
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwNormalFont_GetStringWidth(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a9) FFwNormalFont_GetStringWidth(((a0) == 0x10131154u ? 1u : (a0) == 0x1013115du ? 2u : (a0) == 0x1013118du ? 3u : (a0) == 0x1013119cu ? 4u : (a0) == 0x101311a5u ? 5u : (a0) == 0x101311b4u ? 6u : (a0) == 0x101311c1u ? 7u : (a0) == 0x101311c6u ? 8u : (a0) == 0x101311d1u ? 9u : (a0) == 0x101311dcu ? 10u : (a0) == 0x101311e5u ? 11u : (a0) == 0x1013120cu ? 12u : (a0) == 0x10131223u ? 13u : (a0) == 0x10131236u ? 14u : (a0) == 0x10131247u ? 15u : (a0) == 0x10131258u ? 16u : (a0) == 0x1013125cu ? 17u : (a0) == 0x10131266u ? 18u : (a0) == 0x1013126au ? 19u : (a0) == 0x1013129fu ? 20u : (a0) == 0x101312a7u ? 21u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
