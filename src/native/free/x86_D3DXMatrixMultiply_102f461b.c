/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f461b */
#define XI_TYPED
#include "x86_D3DXMatrixMultiply_102f461b.h"

uintptr_t x86_D3DXMatrixMultiply(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, struct o_1001e410_v3 *in_ecx, uint32_t in_edi, uint32_t in_esi, struct o_10044270_v138 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, struct o_10044270_v138 *arg_0x4, struct o_1001e410_v3 *arg_0x8, struct o_10044270_v138 *arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10044270_v138 l_44;
    double d2;
    double d3;
    uintptr_t eax = in_eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uintptr_t t1;
    double x0;
    double x1;
    double x2;
    double x3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102f462e;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102f4633;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
            goto E_102f4641;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102f4656;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102f4681;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f468f;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102f4691;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
            goto E_102f469f;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
            goto E_102f46ad;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102f46bd;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102f46e6;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f46f7;
        default:
            break;
    }
E_102f461b:;
    ((struct o_100013c0_t3 *)&l_44.p_40)->f_0 = in_ebp;
    l_48.f_0 = in_ebx;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    if (arg_0xc != arg_0x4)
    {
        eax = (uintptr_t)arg_0x4;
        loc_4 = in_ebp;
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        goto L_102f469f;
    }
    eax = (uintptr_t)arg_0x4;
    esi = (uintptr_t)arg_0xc;
E_102f462e:;
    t1 = (uintptr_t)arg_0x8;
    if (t1 == eax)
    {
        goto L_102f4691;
    }
E_102f4633:;
    ecx = (uintptr_t)arg_0x8;
    edx = (uintptr_t)arg_0xc;
    ebx = (uintptr_t)arg_0x4;
    edi = 0xfffffffcu;
    loc_4 = in_ebp;
    loc_48 = in_ebx;
    loc_4c = in_esi;
    loc_50 = in_edi;
L_102f4641:;
E_102f4641:;
    esi = 0xfffffff0u;
    x3 = (double)((struct o_102f461b_v97 *)edx)->a_40[(int32_t)((uint32_t)edi)];
    x2 = (double)((struct o_102f461b_v97 *)edx)->a_30[(int32_t)((uint32_t)edi)];
    x1 = (double)((struct o_102f461b_v97 *)edx)->a_20[(int32_t)((uint32_t)edi)];
    x0 = (double)((struct o_102f461b_v97 *)edx)->a_10[(int32_t)((uint32_t)edi)];
L_102f4656:;
E_102f4656:;
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, x0 * ((double)((struct o_102f461b_v104 *)ecx)->a_40[(int32_t)((uint32_t)esi)]));
    d2 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x2 * ((double)((struct o_102f461b_v104 *)ecx)->a_48[(int32_t)((uint32_t)esi)])), xi_fr(pnx_fcw, x0 * ((double)((struct o_102f461b_v104 *)ecx)->a_40[(int32_t)((uint32_t)esi)])))), xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x1 * ((double)((struct o_102f461b_v104 *)ecx)->a_44[(int32_t)((uint32_t)esi)])), xi_fr(pnx_fcw, x3 * ((double)((struct o_102f461b_v104 *)ecx)->a_4c[(int32_t)((uint32_t)esi)]))))));
    ((struct o_102f461b_v114 *)ebx)->a_40[(int32_t)((uint32_t)esi)] = (float)((float)d2);
    if (((uint32_t)esi + 4u) != 0u)
    {
        esi = (uint32_t)esi + 4u;
        loc_4 = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        goto L_102f4656;
    }
E_102f4681:;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    xi_fpush(pnx_st, pnx_top, x2);
    xi_fpush(pnx_st, pnx_top, x3);
    if ((((uint32_t)edi) + 1u) != 0u)
    {
        ebx = (uint32_t)ebx + 4u;
        edi = ((uint32_t)edi) + 1u;
        loc_4 = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        goto L_102f4641;
    }
E_102f468f:;
L_102f46f7:;
E_102f46f7:;
    *out_ebx = l_48.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
    *out_edx = edx;
    return eax;
L_102f4691:;
E_102f4691:;
    l_54.f_0 = 0x10u;
    edi = (uintptr_t)(&l_44);
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    arg_0xc = &l_44;
    loc_4 = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
    loc_48 = l_48.f_0;
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
L_102f469f:;
E_102f469f:;
    ecx = (uintptr_t)arg_0x8;
    edx = (uintptr_t)arg_0xc;
    ebx = (uintptr_t)arg_0x4;
    edi = 0xfffffffcu;
L_102f46ad:;
E_102f46ad:;
    esi = 0xfffffffcu;
    x3 = (double)((struct o_10026ef0_0 *)ecx)->f_c;
    x2 = (double)((struct o_10026ef0_0 *)ecx)->f_8;
    x1 = (double)((struct o_10026ef0_0 *)ecx)->f_4;
    x0 = (double)((struct o_10026ef0_0 *)ecx)->f_0;
L_102f46bd:;
E_102f46bd:;
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, x0 * ((double)((struct o_102f461b_v97 *)edx)->a_10[(int32_t)((uint32_t)esi)]));
    d3 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x2 * ((double)((struct o_102f461b_v97 *)edx)->a_30[(int32_t)((uint32_t)esi)])), xi_fr(pnx_fcw, x0 * ((double)((struct o_102f461b_v97 *)edx)->a_10[(int32_t)((uint32_t)esi)])))), xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x1 * ((double)((struct o_102f461b_v97 *)edx)->a_20[(int32_t)((uint32_t)esi)])), xi_fr(pnx_fcw, x3 * ((double)((struct o_102f461b_v97 *)edx)->a_40[(int32_t)((uint32_t)esi)]))))));
    ((struct o_102f461b_v148 *)ebx)->a_10[(int32_t)((uint32_t)esi)] = (float)((float)d3);
    if (((uint32_t)esi + 1u) != 0u)
    {
        esi = (uint32_t)esi + 1u;
        loc_4 = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        goto L_102f46bd;
    }
E_102f46e6:;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    xi_fpush(pnx_st, pnx_top, x2);
    xi_fpush(pnx_st, pnx_top, x3);
    if ((((uint32_t)edi) + 1u) != 0u)
    {
        ecx = (uint32_t)ecx + 0x10u;
        ebx = (uint32_t)ebx + 0x10u;
        edi = ((uint32_t)edi) + 1u;
        loc_4 = ((struct o_100013c0_t3 *)&l_44.p_40)->f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        goto L_102f46ad;
    }
    goto L_102f46f7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define x86_D3DXMatrixMultiply(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)x86_D3DXMatrixMultiply(((a0) == 0x102f462eu ? 1u : (a0) == 0x102f4633u ? 2u : (a0) == 0x102f4641u ? 3u : (a0) == 0x102f4656u ? 4u : (a0) == 0x102f4681u ? 5u : (a0) == 0x102f468fu ? 6u : (a0) == 0x102f4691u ? 7u : (a0) == 0x102f469fu ? 8u : (a0) == 0x102f46adu ? 9u : (a0) == 0x102f46bdu ? 10u : (a0) == 0x102f46e6u ? 11u : (a0) == 0x102f46f7u ? 12u : 0u), (a1), (a2), (a3), (a4), (struct o_1001e410_v3 *)(uintptr_t)(a5), (a6), (a7), (struct o_10044270_v138 *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_10044270_v138 *)(uintptr_t)(a12), (struct o_1001e410_v3 *)(uintptr_t)(a13), (struct o_10044270_v138 *)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
