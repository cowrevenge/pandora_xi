/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cf0a0 */
#define XI_TYPED
#include "atrac3_dec_gain_compensate_overlap_102cf0a0.h"

void atrac3_dec_gain_compensate_overlap(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, struct o_102cf0a0_4 *in_ecx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_102cf0a0_9 *machine_ebx, uint32_t machine_edi, struct o_10003710_t3 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    float l_14;
    float l_10;
    struct o_10005a40_v6146 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d4;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    double loc_14_f;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t3;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102cf0c0;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102cf0c8;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102cf0ed;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102cf0fd;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102cf102;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102cf110;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102cf127;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102cf12f;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14_f = l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102cf173;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_102cf1c9;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102cf1d2;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102cf1e0;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102cf21c;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102cf233;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_c.f_0 = 0u;
    t1 = arg_0x4;
    t2 = 0x228u - (uint32_t)arg_0x4;
    l_4.f_0 = t2;
    ecx = t1;
    edx = 0u;
    ebx = t1;
    ebp = t2;
    loc_18 = in_ebx;
    loc_1c = in_ebp;
    loc_20 = in_esi;
    loc_24 = in_edi;
    loc_c = 0u;
    loc_4 = t2;
L_102cf0c8:;
E_102cf0c8:;
    *(uint32_t *)&l_10 = 0x40000000u;
    *(uint32_t *)&l_14 = 0x40000000u;
    t3 = ((struct o_102cf0a0_v112 *)ecx)->f_2c;
    d4 = (double)g_10329990;
    arg_0x4 = 0x40000000u;
    if (((int32_t)edx) <= ((int32_t)t3))
    {
        eax = t3;
        loc_14 = 0x40000000u;
        x0 = d4;
    }
    else
    {
        x0 = d4;
    E_102cf0ed:;
        t5 = ((struct o_102cf0a0_v112 *)ecx)->f_28->f_0;
        t6 = *(uint32_t *)&((struct o_102cf0a0_v112 *)ecx)->f_28->f_4;
        arg_0x4 = t5;
        *(uint32_t *)&l_14 = t6;
        eax = t6;
        loc_14 = t6;
    }
E_102cf0fd:;
    if (((int32_t)edx) <= ((int32_t)((struct o_102cf0a0_v112 *)ecx)->f_14))
    {
        loc_10 = 0x40000000u;
    }
    else
    {
    E_102cf102:;
        t7 = *(uint32_t *)&((struct o_102cf0a0_v112 *)ecx)->f_10->f_4;
        *(uint32_t *)&l_10 = t7;
        eax = (uintptr_t)((struct o_102cf0a0_v112 *)ecx)->f_10;
        loc_10 = t7;
        x0 = (double)((struct o_102cf0a0_v112 *)ecx)->f_10->f_0;
    }
E_102cf110:;
    d8 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (d8 != x0)
    {
        edx = (uintptr_t)((struct o_102cf0a0_v128 *)ebx)->f_0;
        esi = (uintptr_t)((struct o_102cf0a0_v128 *)ebx)->f_18;
        goto L_102cf12f;
    }
    edx = (uintptr_t)((struct o_102cf0a0_v128 *)ebx)->f_0;
    esi = (uintptr_t)((struct o_102cf0a0_v128 *)ebx)->f_18;
E_102cf127:;
    if (esi == edx)
    {
        edi = 0xffffff00u;
        goto L_102cf1d2;
    }
L_102cf12f:;
E_102cf12f:;
    d9 = xi_fr(pnx_fcw, ((double)((struct o_10021280_v129 *)edx)->f_0) - ((double)((struct o_10021280_v129 *)esi)->f_0));
    l_8 = 0xfffffff8u;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - ((double)xi_as_f32((uint32_t)arg_0x4))) * ((double)g_1032a3bc));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10021280_v129 *)edx)->f_4) - ((double)((struct o_10021280_v129 *)esi)->f_4)) * ((double)g_1032a3bc));
    d12 = xi_fr(pnx_fcw, d9 * ((double)g_1032a3bc));
    arg_0x4 = xi_as_u32((float)((float)d10));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_10) - cow_bits2f(loc_14)) * ((double)g_1032a3bc));
    l_14 = (float)((float)((double)((float)d13)));
    eax = ebp + (uint32_t)ebx;
    edi = 0xfffffff8u;
    loc_14_f = (double)((float)d13);
    loc_8 = 0xfffffff8u;
    x2 = d11;
    x1 = d12;
L_102cf173:;
E_102cf173:;
    l_8 = (uint32_t)(edi + 1u);
    d14 = xi_fr(pnx_fcw, ((double)(*(float *)(eax + ((struct o_102cf0a0_v112 *)ecx)->f_58))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)loc_8)) * x2) + ((double)((struct o_10021280_v129 *)edx)->f_4)) * ((double)(*(float *)(eax + ((struct o_102cf0a0_v112 *)ecx)->f_1b98)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)loc_8)) * x1) + ((double)((struct o_10021280_v129 *)edx)->f_0)) * ((double)(*(float *)(eax + ((struct o_102cf0a0_v112 *)ecx)->f_58))))));
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)loc_8)) * x2) + ((double)((struct o_10021280_v129 *)edx)->f_4)) * ((double)(*(float *)(eax + ((struct o_102cf0a0_v112 *)ecx)->f_1b98)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)loc_8)) * x1) + ((double)((struct o_10021280_v129 *)edx)->f_0)) * ((double)(*(float *)(eax + ((struct o_102cf0a0_v112 *)ecx)->f_58)))));
    *(float *)(eax + ((struct o_102cf0a0_v112 *)ecx)->f_1b98) = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)loc_8)) * loc_14_f) + cow_bits2f(loc_10)) * d14));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)loc_8)) * ((double)xi_as_f32((uint32_t)arg_0x4))) + x0) * d15);
    *(float *)(eax + ((struct o_102cf0a0_v112 *)ecx)->f_58) = (float)((float)d16);
    if (((int32_t)(edi + 1u)) < 0)
    {
        eax = (uint32_t)eax + 0x10u;
        edi = edi + 1u;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_c = l_c.f_0;
        loc_4 = l_4.f_0;
        loc_10 = *(uint32_t *)&l_10;
        loc_14_f = (double)l_14;
        loc_8 = l_8;
        goto L_102cf173;
    }
E_102cf1c9:;
    edi = 0xffffff08u;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_c = l_c.f_0;
    loc_4 = l_4.f_0;
    loc_10 = *(uint32_t *)&l_10;
L_102cf1d2:;
E_102cf1d2:;
    eax = ((edi * 0x10u) + ((uint32_t)loc_c * 4u)) + 0x1228u;
L_102cf1e0:;
E_102cf1e0:;
    d17 = (double)(*(float *)(eax + ((struct o_102cf0a0_v112 *)ecx)->f_58));
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)(eax + ((struct o_102cf0a0_v112 *)ecx)->f_1b98))) * ((double)((struct o_10021280_v129 *)edx)->f_4)) + xi_fr(pnx_fcw, d17 * ((double)((struct o_10021280_v129 *)edx)->f_0)));
    *(float *)(eax + ((struct o_102cf0a0_v112 *)ecx)->f_58) = (float)((float)xi_fr(pnx_fcw, d18 * x0));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 - d18) * ((double)l_10));
    *(float *)(eax + ((struct o_102cf0a0_v112 *)ecx)->f_1b98) = (float)((float)d19);
    if (((int32_t)(edi + 1u)) < 0)
    {
        eax = (uint32_t)eax + 0x10u;
        edi = edi + 1u;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_c = l_c.f_0;
        loc_4 = l_4.f_0;
        loc_10 = *(uint32_t *)&l_10;
        goto L_102cf1e0;
    }
E_102cf21c:;
    t20 = (uint32_t)l_c.f_0 + 1u;
    t21 = l_c.f_0;
    l_c.f_0 = t20;
    if (((int32_t)((uint32_t)t21 + 1u)) < 4)
    {
        ebx = (uint32_t)ebx + 4u;
        loc_c = t20;
        goto L_102cf0c0;
    }
E_102cf233:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    return;
L_102cf0c0:;
E_102cf0c0:;
    edx = loc_c;
    ebp = l_4.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_4 = l_4.f_0;
    goto L_102cf0c8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_gain_compensate_overlap(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) atrac3_dec_gain_compensate_overlap(((a0) == 0x102cf0c0u ? 1u : (a0) == 0x102cf0c8u ? 2u : (a0) == 0x102cf0edu ? 3u : (a0) == 0x102cf0fdu ? 4u : (a0) == 0x102cf102u ? 5u : (a0) == 0x102cf110u ? 6u : (a0) == 0x102cf127u ? 7u : (a0) == 0x102cf12fu ? 8u : (a0) == 0x102cf173u ? 9u : (a0) == 0x102cf1c9u ? 10u : (a0) == 0x102cf1d2u ? 11u : (a0) == 0x102cf1e0u ? 12u : (a0) == 0x102cf21cu ? 13u : (a0) == 0x102cf233u ? 14u : 0u), (a1), (a2), (a3), (struct o_102cf0a0_4 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_102cf0a0_9 *)(uintptr_t)(a9), (a10), (struct o_10003710_t3 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))
