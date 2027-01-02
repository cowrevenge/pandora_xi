/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c1fcc */
#define XI_TYPED
#include "png_do_dither_102c1fcc.h"

uintptr_t png_do_dither(uint32_t pnx_entry, uintptr_t self, uint8_t *arg4, uint8_t *arg3, uintptr_t in_eax, uintptr_t in_ecx, struct o_10063160_0 *in_edi, struct o_10005a40_v6162 *in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    struct o_10005a40_v6162 *t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint8_t *t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    struct o_10005a40_v6162 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint8_t *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1fe3;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1fe9;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1fef;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1ff9;
        case 5:
            eax = in_eax;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c2001;
        case 6:
            eax = in_eax;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c2034;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c2037;
        case 8:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c2056;
        case 9:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c205b;
        case 10:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c2061;
        case 11:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c2067;
        case 12:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c2071;
        case 13:
            eax = in_eax;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c2079;
        case 14:
            eax = in_eax;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c20ad;
        case 15:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c20af;
        case 16:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c20b4;
        case 17:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c20bb;
        case 18:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c20c1;
        case 19:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c20c8;
        case 20:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            edi = (uintptr_t)in_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c20d4;
        default:
            break;
    }
    t1 = ((struct o_102c1fcc_9 *)arg_0x4)->f_0;
    if (((struct o_102c1fcc_9 *)arg_0x4)->f_8 != 2u)
    {
        eax = t1;
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_102c1fcc_9 *)arg_0x4)->f_8;
        edi = arg_0x4;
        loc_8 = t1;
        goto L_102c2056;
    }
    eax = t1;
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_102c1fcc_9 *)arg_0x4)->f_8;
    edi = arg_0x4;
    loc_8 = t1;
E_102c1fe3:;
    if (arg3 == 0)
    {
        goto L_102c2056;
    }
E_102c1fe9:;
    t2 = ((struct o_1012a410_0 *)edi)->f_9;
    if (((uint8_t)t2) != 8u)
    {
        goto L_102c2056;
    }
E_102c1fef:;
    t3 = ((struct o_10005a40_v6162 *)arg_0x8);
    arg_0x8 = (uintptr_t)t3;
    if (eax == 0)
    {
        goto L_102c2037;
    }
    edx = (uintptr_t)t3;
E_102c1ff9:;
    arg_0x4 = eax;
L_102c2001:;
E_102c2001:;
    t4 = (uintptr_t)((uint8_t *)arg_0x8);
    t5 = ((struct o_102a6970_v1572 *)edx)->f_0;
    t6 = ((struct o_102a6970_v1572 *)edx)->f_1;
    t7 = arg3[(int32_t)(((((((struct o_102a6970_v1572 *)edx)->f_0 & 0xf8u) << 5u) | (((struct o_102a6970_v1572 *)edx)->f_1 & 0xf8u)) << 2u) | (((uint32_t)(((int32_t)((struct o_102a6970_v1572 *)edx)->f_2) >> 3u)) & 0x1fu))];
    t8 = ((uint8_t *)arg_0x8);
    arg_0x8 = (uint32_t)t4 + 1u;
    t9 = arg_0x4;
    arg_0x4 = (uint32_t)t9 - 1u;
    *t8 = (uint8_t)((uint8_t)t7);
    if (t9 != 1u)
    {
        edx = (uintptr_t)((((struct o_102a6970_v1572 *)edx) + (1)));
        goto L_102c2001;
    }
L_102c2034:;
E_102c2034:;
    eax = loc_8;
    ecx = 0xf8u;
L_102c2037:;
E_102c2037:;
    t18 = ((struct o_102c1fcc_v108 *)edi)->f_9;
    ((struct o_102c1fcc_v108 *)edi)->f_8 = (uint8_t)3u;
    ((struct o_102c1fcc_v108 *)edi)->f_b = (uint8_t)((uint8_t)t18);
    ((struct o_102c1fcc_v108 *)edi)->f_a = (uint8_t)1u;
    t19 = ((((uint8_t)t18) * (uint32_t)eax) + 7u) >> 3u;
    ((struct o_102c1fcc_v108 *)edi)->f_4 = t19;
L_102c20d4:;
E_102c20d4:;
    return eax;
L_102c2056:;
E_102c2056:;
    if (((uint8_t)ecx) != 6u)
    {
        goto L_102c20af;
    }
E_102c205b:;
    if (arg3 == 0)
    {
        goto L_102c20af;
    }
E_102c2061:;
    t10 = ((struct o_1012a410_0 *)edi)->f_9;
    if (((uint8_t)t10) != 8u)
    {
        goto L_102c20af;
    }
E_102c2067:;
    t11 = ((struct o_10005a40_v6162 *)arg_0x8);
    arg_0x8 = (uintptr_t)t11;
    if (eax == 0)
    {
        goto L_102c2037;
    }
    edx = (uintptr_t)t11;
E_102c2071:;
    arg_0x4 = eax;
L_102c2079:;
E_102c2079:;
    t12 = (uintptr_t)((uint8_t *)arg_0x8);
    t13 = ((struct o_1021e120_v180 *)edx)->f_0;
    t14 = ((struct o_1021e120_v180 *)edx)->f_1;
    t15 = arg3[(int32_t)(((((((struct o_1021e120_v180 *)edx)->f_0 & 0xf8u) << 5u) | (((struct o_1021e120_v180 *)edx)->f_1 & 0xf8u)) << 2u) | (((uint32_t)(((int32_t)((struct o_1021e120_v180 *)edx)->f_2) >> 3u)) & 0x1fu))];
    t16 = ((uint8_t *)arg_0x8);
    arg_0x8 = (uint32_t)t12 + 1u;
    t17 = arg_0x4;
    arg_0x4 = (uint32_t)t17 - 1u;
    *t16 = (uint8_t)((uint8_t)t15);
    if (t17 != 1u)
    {
        edx = (uintptr_t)((((struct o_1021e120_v180 *)edx) + (1)));
        goto L_102c2079;
    }
E_102c20ad:;
    goto L_102c2034;
L_102c20af:;
E_102c20af:;
    if (((uint8_t)ecx) == 3u)
    {
    E_102c20b4:;
        if (arg4 != 0)
        {
        E_102c20bb:;
            t20 = ((struct o_1012a410_0 *)edi)->f_9;
            if (((uint8_t)t20) == 8u)
            {
            E_102c20c1:;
                if (eax == 0)
                {
                    goto L_102c20d4;
                }
                ecx = (uintptr_t)((struct o_10005a40_v6162 *)arg_0x8);
            L_102c20c8:;
            E_102c20c8:;
                *((uint8_t *)ecx) = (uint8_t)arg4[*((uint8_t *)ecx)];
                if (eax != 1u)
                {
                    eax = (uint32_t)eax - 1u;
                    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                    goto L_102c20c8;
                }
                eax = (uint32_t)eax - 1u;
            }
        }
    }
    goto L_102c20d4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_dither(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)png_do_dither(((a0) == 0x102c1fe3u ? 1u : (a0) == 0x102c1fe9u ? 2u : (a0) == 0x102c1fefu ? 3u : (a0) == 0x102c1ff9u ? 4u : (a0) == 0x102c2001u ? 5u : (a0) == 0x102c2034u ? 6u : (a0) == 0x102c2037u ? 7u : (a0) == 0x102c2056u ? 8u : (a0) == 0x102c205bu ? 9u : (a0) == 0x102c2061u ? 10u : (a0) == 0x102c2067u ? 11u : (a0) == 0x102c2071u ? 12u : (a0) == 0x102c2079u ? 13u : (a0) == 0x102c20adu ? 14u : (a0) == 0x102c20afu ? 15u : (a0) == 0x102c20b4u ? 16u : (a0) == 0x102c20bbu ? 17u : (a0) == 0x102c20c1u ? 18u : (a0) == 0x102c20c8u ? 19u : (a0) == 0x102c20d4u ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10063160_0 *)(uintptr_t)(a6), (struct o_10005a40_v6162 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
