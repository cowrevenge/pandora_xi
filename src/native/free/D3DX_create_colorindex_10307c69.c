/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307c69 */
#define XI_TYPED
#include "D3DX_create_colorindex_10307c69.h"

void D3DX_create_colorindex(uint32_t pnx_entry, struct o_10307c69_1 *arg1, uint32_t ebp, uint32_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uintptr_t machine_ebx, struct x_menu_conf1 *machine_edi, struct o_10307c69_12 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    uint32_t l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    uint32_t l_20;
    uint32_t l_1c;
    struct o_100669d0_v1636 l_18;
    uintptr_t l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            of = in_of;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10307c81;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            of = in_of;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10307c8e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            of = in_of;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10307c96;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            goto E_10307cc3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307ccb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307cce;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307cdf;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307ceb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307d08;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307d0d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307d1c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307d1f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307d3b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307d53;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307d59;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307d65;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307d78;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10307d8f;
        default:
            break;
    }
    l_4.f_0 = ebp;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    if (arg1->f_4c != 1u)
    {
        esi = (uintptr_t)arg1->f_1a4;
    E_10307c8e:;
        l_10.f_0 = 0u;
        ((struct o_10307c69_v146 *)esi)->f_1c = (uint8_t)0u;
        loc_10 = 0u;
    }
    else
    {
        esi = (uintptr_t)arg1->f_1a4;
    E_10307c81:;
        l_10.f_0 = 0x1feu;
        ((struct o_10307c69_v146 *)esi)->f_1c = (uint8_t)1u;
        loc_10 = 0x1feu;
    }
E_10307c96:;
    t1 = arg1->f_64;
    l_30.f_0 = t1;
    l_34 = (uint32_t)(loc_10 + 0x100u);
    l_38.f_0 = 1u;
    l_3c.f_0 = (uintptr_t)arg1;
    *out_eax = arg1->f_4;
    *out_edx = in_edx;
    t2 = arg1->f_4;
    t3 = XI_CALL_AT(-44, (uintptr_t)((struct o_100030c0_v5 *)t2)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(loc_10 + 0x100u), (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)(loc_10 + 0x100u), (uintptr_t)t1);
    t4 = (*out_edx);
    ((struct o_10307c69_v162 *)esi)->f_18 = t3;
    l_1c = 0u;
    if (((int32_t)arg1->f_64) <= 0)
    {
        edx = t4;
    }
    else
    {
        eax = ((struct o_10307c69_v162 *)esi)->f_14;
    E_10307cc3:;
        l_14 = (uint32_t)((uint32_t)esi + 0x20u);
        ebx = 0u;
        loc_1c = 0u;
        loc_14 = (uint32_t)esi + 0x20u;
        loc_c = l_c;
        loc_8 = l_8.f_0;
    L_10307cce:;
    E_10307cce:;
        t5 = xi_divs((uint32_t)eax, (uint32_t)(*((uintptr_t *)loc_14)));
        t6 = xi_mods((uint32_t)eax, (uint32_t)(*((uintptr_t *)loc_14)));
        l_18.f_0_4 = t5;
        if (l_10.f_0 == 0u)
        {
            ecx = *((uintptr_t *)loc_14);
            loc_18 = t5;
        }
        else
        {
            ecx = *((uintptr_t *)loc_14);
            loc_18 = t5;
        E_10307cdf:;
            ((struct o_10307c69_v178 *)esi)->f_18[(int32_t)((uint32_t)ebx)] = ((struct o_10307c69_v178 *)esi)->f_18[(int32_t)((uint32_t)ebx)] + 0xffu;
        }
    E_10307ceb:;
        t7 = xi_divs((uint32_t)ecx + 0xfeu, ((uint32_t)ecx * 2u) - 2u);
        t8 = xi_mods((uint32_t)ecx + 0xfeu, ((uint32_t)ecx * 2u) - 2u);
        l_c = 0u;
        l_8.f_0 = 0u;
        eax = t7;
        edx = t7;
        edi = ((struct o_10307c69_v178 *)esi)->f_18[(int32_t)((uint32_t)ebx)];
        loc_c = 0u;
        loc_8 = 0u;
    L_10307d08:;
    E_10307d08:;
        if (((int32_t)loc_8) <= ((int32_t)edx))
        {
            cf = (uint32_t)loc_8 < (uint32_t)edx;
            of = (((uint32_t)loc_8 ^ (uint32_t)edx) & ((uint32_t)loc_8 ^ ((uint32_t)loc_8 - (uint32_t)edx))) >> 0x1fu;
        }
        else
        {
        E_10307d0d:;
            eax = loc_c * 0x1feu;
            ebx = ((uint32_t)ecx * 2u) - 2u;
        L_10307d1f:;
        E_10307d1f:;
            l_20 = (uint32_t)((uint32_t)eax + 0x1feu);
            t9 = xi_divs(((uint32_t)eax + (uint32_t)ecx) + 0x2fcu, (uint32_t)ebx);
            t10 = xi_mods(((uint32_t)eax + (uint32_t)ecx) + 0x2fcu, (uint32_t)ebx);
            l_c = (uint32_t)(loc_c + 1u);
            if (((int32_t)loc_8) > ((int32_t)t9))
            {
                loc_c = loc_c + 1u;
                loc_20 = (uint32_t)eax + 0x1feu;
                goto L_10307d1c;
            }
            eax = t9;
            edx = t9;
            cf = (uint32_t)loc_8 < (uint32_t)t9;
            of = (((uint32_t)loc_8 ^ (uint32_t)t9) & ((uint32_t)loc_8 ^ ((uint32_t)loc_8 - (uint32_t)t9))) >> 0x1fu;
            loc_c = loc_c + 1u;
        }
    E_10307d3b:;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)loc_c);
        {
            struct o_100669d0_v1636 *A = &l_18;
            {
                int32_t p = ((int32_t)((int8_t)((uint32_t)eax))) * ((int32_t)((int8_t)A->f_0_1));
                eax = (((uint32_t)eax) & 0xFFFF0000u) | (p & 0xFFFFu);
                cf = of = p != ((int32_t)((int8_t)p));
            }
        }
        l_8.f_0 = (uint32_t)((uint32_t)loc_8 + 1u);
        *(uint8_t *)(edi + loc_8) = (uint8_t)((uint8_t)eax);
        if (((int32_t)((uint32_t)loc_8 + 1u)) <= 255)
        {
            loc_8 = (uint32_t)loc_8 + 1u;
            goto L_10307d08;
        }
        ebx = loc_8;
        loc_8 = (uint32_t)loc_8 + 1u;
    E_10307d53:;
        if (l_10.f_0 != 0u)
        {
        E_10307d59:;
            eax = (uint32_t)edi + 0xffu;
            ecx = (uint32_t)edi - 1u;
            edx = 1u;
        L_10307d65:;
        E_10307d65:;
            t11 = *((uint8_t *)edi);
            *((uint8_t *)ecx) = (uint8_t)((uint8_t)t11);
            t12 = ((uint8_t *)eax)[0];
            ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t12);
            if (((int32_t)((uint32_t)edx + 1u)) <= 255)
            {
                ecx = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)ecx) - 1)));
                edx = (uint32_t)edx + 1u;
                ebx = (((uint32_t)ebx | t11) & 0xffffff00u) | t12;
                goto L_10307d65;
            }
            edx = (uint32_t)edx + 1u;
        }
    E_10307d78:;
        l_14 = (uint32_t)((uint32_t)loc_14 + 4u);
        l_1c = (uint32_t)(loc_1c + 1u);
        if (((int32_t)(loc_1c + 1u)) < ((int32_t)arg1->f_64))
        {
            ebx = loc_1c + 1u;
            loc_1c = loc_1c + 1u;
            loc_14 = (uint32_t)loc_14 + 4u;
            goto L_10307ccb;
        }
    }
E_10307d8f:;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return;
L_10307ccb:;
E_10307ccb:;
    eax = loc_18;
    goto L_10307cce;
L_10307d1c:;
E_10307d1c:;
    eax = loc_20;
    goto L_10307d1f;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_create_colorindex(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) D3DX_create_colorindex(((a0) == 0x10307c81u ? 1u : (a0) == 0x10307c8eu ? 2u : (a0) == 0x10307c96u ? 3u : (a0) == 0x10307cc3u ? 4u : (a0) == 0x10307ccbu ? 5u : (a0) == 0x10307cceu ? 6u : (a0) == 0x10307cdfu ? 7u : (a0) == 0x10307cebu ? 8u : (a0) == 0x10307d08u ? 9u : (a0) == 0x10307d0du ? 10u : (a0) == 0x10307d1cu ? 11u : (a0) == 0x10307d1fu ? 12u : (a0) == 0x10307d3bu ? 13u : (a0) == 0x10307d53u ? 14u : (a0) == 0x10307d59u ? 15u : (a0) == 0x10307d65u ? 16u : (a0) == 0x10307d78u ? 17u : (a0) == 0x10307d8fu ? 18u : 0u), (struct o_10307c69_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct x_menu_conf1 *)(uintptr_t)(a11), (struct o_10307c69_12 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
