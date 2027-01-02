/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10306f28 */
#define XI_TYPED
#include "D3DX_compute_color_10306f28.h"

void D3DX_compute_color(uint32_t pnx_entry, uintptr_t arg1, struct o_10306f28_2 *in_eax, uint32_t in_ecx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_eax, struct o_10306f28_8 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi)
{
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10001520_v178 *l_44;
    uint32_t l_40;
    struct o_10005a40_v6146 l_3c;
    uint32_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    struct o_10004f10_18 *l_10;
    uint32_t l_c;
    struct o_10004f10_18 *l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uintptr_t loc_3c;
    uint32_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_8;
    uint32_t loc_c;
    struct o_10001520_v178 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_10004f10_18 *t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_30 = l_30;
            loc_2c = l_2c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10306f70;
        case 2:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10306f7a;
        case 3:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            edi = in_edi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10306f83;
        case 4:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            edi = in_edi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10306fa9;
        case 5:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            edi = in_edi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10306fb4;
        case 6:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            edi = in_edi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10306fc7;
        case 7:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            edi = in_edi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10306fd8;
        case 8:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            edi = in_edi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10306ff8;
        case 9:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            edi = in_edi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10307001;
        case 10:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            edi = in_edi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10307004;
        case 11:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            edi = in_edi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10307012;
        case 12:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10307015;
        case 13:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            in_esi = (uintptr_t)machine_esi;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_10307023;
        default:
            break;
    }
    t1 = ((struct o_10306f28_6 *)in_esi)->f_1a4->f_18;
    t2 = in_eax->f_4;
    t3 = in_eax->f_c;
    t4 = in_eax->f_14;
    if (((int32_t)in_eax->f_0) > ((int32_t)t2))
    {
        loc_1c = 0u;
        loc_20 = 0u;
        loc_24 = 0u;
        loc_28 = 0u;
    }
    else
    {
        eax = in_eax->f_0;
        ecx = in_eax->f_8;
        edx = in_eax->f_10;
        loc_44 = (uintptr_t)t1;
        loc_40 = t2;
        loc_2c = t3;
        loc_30 = t4;
    E_10306f70:;
        t5 = ((uint32_t)eax * 8u) + 4u;
        loc_1c = 0u;
        loc_20 = 0u;
        loc_24 = 0u;
        loc_28 = 0u;
        loc_18 = t5;
    L_10306f7a:;
    E_10306f7a:;
        if (((int32_t)ecx) <= ((int32_t)loc_2c))
        {
        E_10306f83:;
            t6 = (ecx * 4u) + 2u;
            t7 = (struct o_10004f10_18 *)XI_NARROW(((ecx * 0x40u) + (edx * 2u)) + ((uint32_t *)loc_44)[(int32_t)((uint32_t)eax)]);
            t8 = (loc_2c - ecx) + 1u;
            edi = t8;
            loc_14 = t6;
            loc_10 = (uintptr_t)t7;
            loc_3c = t8;
        L_10306fa9:;
        E_10306fa9:;
            if (((int32_t)edx) <= ((int32_t)loc_30))
            {
                loc_8 = (uintptr_t)((struct o_10004f10_18 *)loc_10);
            E_10306fb4:;
                t9 = (edx * 8u) + 4u;
                t10 = (loc_30 - edx) + 1u;
                loc_c = t9;
                loc_38 = t10;
            L_10306fc7:;
            E_10306fc7:;
                if ((*((uint16_t *)loc_8)) == 0u)
                {
                    loc_8 = (uintptr_t)(((uint16_t *)loc_8) + (1));
                }
                else
                {
                    edi = *((uint16_t *)loc_8);
                    loc_34 = *((uint16_t *)loc_8);
                    loc_8 = (uintptr_t)(((uint16_t *)loc_8) + (1));
                E_10306fd8:;
                    t11 = loc_24 + (loc_14 * loc_34);
                    t12 = loc_20 + (loc_18 * (uint32_t)edi);
                    t13 = loc_28 + (loc_c * loc_34);
                    loc_1c = (uint32_t)edi + loc_1c;
                    loc_20 = t12;
                    loc_24 = t11;
                    loc_28 = t13;
                }
            E_10306ff8:;
                if (loc_38 != 1u)
                {
                    loc_c = loc_c + 8u;
                    loc_38 = loc_38 - 1u;
                    goto L_10306fc7;
                }
            E_10307001:;
                edi = loc_3c;
            }
        E_10307004:;
            if (edi != 1u)
            {
                loc_14 = loc_14 + 4u;
                loc_10 = (uint32_t)loc_10 + 0x40u;
                loc_3c = (uint32_t)edi - 1u;
                edi = (uint32_t)edi - 1u;
                goto L_10306fa9;
            }
        E_10307012:;
        }
    E_10307015:;
        if (((int32_t)((uint32_t)eax + 1u)) <= ((int32_t)loc_40))
        {
            eax = (uint32_t)eax + 1u;
            loc_18 = loc_18 + 8u;
            goto L_10306f7a;
        }
    }
E_10307023:;
    t14 = xi_divs(loc_20 + ((uint32_t)(((int32_t)loc_1c) >> 1u)), loc_1c);
    t15 = xi_mods(loc_20 + ((uint32_t)(((int32_t)loc_1c) >> 1u)), loc_1c);
    *(uint8_t *)(arg1 + ((struct o_10306f28_8 *)in_esi)->f_74->f_0) = (uint8_t)((uint8_t)t14);
    t16 = xi_divs(loc_24 + ((uint32_t)(((int32_t)loc_1c) >> 1u)), loc_1c);
    t17 = xi_mods(loc_24 + ((uint32_t)(((int32_t)loc_1c) >> 1u)), loc_1c);
    *(uint8_t *)(arg1 + ((struct o_10306f28_8 *)in_esi)->f_74->f_4) = (uint8_t)((uint8_t)t16);
    t18 = xi_divs(loc_28 + ((uint32_t)(((int32_t)loc_1c) >> 1u)), loc_1c);
    t19 = xi_mods(loc_28 + ((uint32_t)(((int32_t)loc_1c) >> 1u)), loc_1c);
    *(uint8_t *)(arg1 + ((struct o_10306f28_8 *)in_esi)->f_74->f_8) = (uint8_t)((uint8_t)t18);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_compute_color(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) D3DX_compute_color(((a0) == 0x10306f70u ? 1u : (a0) == 0x10306f7au ? 2u : (a0) == 0x10306f83u ? 3u : (a0) == 0x10306fa9u ? 4u : (a0) == 0x10306fb4u ? 5u : (a0) == 0x10306fc7u ? 6u : (a0) == 0x10306fd8u ? 7u : (a0) == 0x10306ff8u ? 8u : (a0) == 0x10307001u ? 9u : (a0) == 0x10307004u ? 10u : (a0) == 0x10307012u ? 11u : (a0) == 0x10307015u ? 12u : (a0) == 0x10307023u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10306f28_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10306f28_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
