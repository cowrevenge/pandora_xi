/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f46fe */
#define XI_TYPED
#include "x86_D3DXMatrixMultiplyTranspose_102f46fe.h"

uintptr_t x86_D3DXMatrixMultiplyTranspose(uint32_t pnx_entry, uint32_t in_df, struct o_10001e70_v187 *in_eax, uint32_t in_ebp, uintptr_t in_ebx, struct x_KzFQuat *in_ecx, uint32_t in_edi, uintptr_t in_esi, struct x_KzFQuat *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, struct o_10001e70_v187 *arg_0x4, struct x_KzFQuat *arg_0x8, struct o_10044270_v138 *arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_10001e70_v187 l_48;
    struct o_10001e70_v187 *l_8;
    struct o_100013c0_t3 l_4;
    double d1;
    uintptr_t eax = (uintptr_t)in_eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    uint32_t loc_54;
    uintptr_t loc_8;
    double x0;
    double x1;
    double x2;
    double x3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102f470c;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102f4711;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102f4714;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102f4728;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102f473c;
        case 6:
            eax = (uintptr_t)in_eax;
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
            goto E_102f4766;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f4774;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f477e;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uintptr_t)((struct o_10044270_v138 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f4785;
        default:
            break;
    }
E_102f46fe:;
    l_4.f_0 = in_ebp;
    if ((uintptr_t)arg_0x4 == (uintptr_t)arg_0x8)
    {
        goto L_102f4711;
    }
    eax = (uintptr_t)arg_0x4;
E_102f470c:;
    if (eax != (uintptr_t)arg_0xc)
    {
        goto L_102f4714;
    }
L_102f4711:;
E_102f4711:;
    eax = (uintptr_t)(&l_48);
L_102f4714:;
E_102f4714:;
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_esi;
    l_8 = ((struct o_10001e70_v187 *)eax);
    l_54.f_0 = in_edi;
    ecx = (uintptr_t)arg_0x8;
    edx = (uintptr_t)arg_0xc;
    edi = 0xfffffffcu;
    loc_4 = in_ebp;
    loc_4c = in_ebx;
    loc_50 = in_esi;
    loc_8 = (uintptr_t)((struct o_10001e70_v187 *)eax);
    loc_54 = in_edi;
L_102f4728:;
E_102f4728:;
    ebx = ((uint32_t)eax + (((uint32_t)edi) * 4u)) + 0x10u;
    esi = 0xfffffffcu;
    x3 = (double)((struct o_10026ef0_0 *)ecx)->f_c;
    x2 = (double)((struct o_10026ef0_0 *)ecx)->f_8;
    x1 = (double)((struct o_10026ef0_0 *)ecx)->f_4;
    x0 = (double)((struct o_10026ef0_0 *)ecx)->f_0;
L_102f473c:;
E_102f473c:;
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, x0 * ((double)((struct o_102f461b_v97 *)edx)->a_10[(int32_t)((uint32_t)esi)]));
    d1 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x2 * ((double)((struct o_102f461b_v97 *)edx)->a_30[(int32_t)((uint32_t)esi)])), xi_fr(pnx_fcw, x0 * ((double)((struct o_102f461b_v97 *)edx)->a_10[(int32_t)((uint32_t)esi)])))), xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x1 * ((double)((struct o_102f461b_v97 *)edx)->a_20[(int32_t)((uint32_t)esi)])), xi_fr(pnx_fcw, x3 * ((double)((struct o_102f461b_v97 *)edx)->a_40[(int32_t)((uint32_t)esi)]))))));
    ((struct o_10045800_v30 *)ebx)->f_0 = (float)((float)d1);
    if (((uint32_t)esi + 1u) != 0u)
    {
        ebx = (uintptr_t)((((struct o_10045800_v30 *)ebx) + (1)));
        esi = (uint32_t)esi + 1u;
        loc_4 = l_4.f_0;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        loc_8 = (uintptr_t)l_8;
        loc_54 = l_54.f_0;
        goto L_102f473c;
    }
E_102f4766:;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    xi_fpush(pnx_st, pnx_top, x2);
    xi_fpush(pnx_st, pnx_top, x3);
    if ((((uint32_t)edi) + 1u) != 0u)
    {
        ecx = (uint32_t)ecx + 0x10u;
        edi = ((uint32_t)edi) + 1u;
        loc_4 = l_4.f_0;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        loc_8 = (uintptr_t)l_8;
        loc_54 = l_54.f_0;
        goto L_102f4728;
    }
E_102f4774:;
    if (l_8 == arg_0x4)
    {
        eax = (uintptr_t)arg_0x4;
    }
    else
    {
        eax = (uintptr_t)arg_0x4;
        esi = (uintptr_t)l_8;
    E_102f477e:;
        l_58.f_0 = 0x10u;
        edi = (uintptr_t)((struct o_10001e70_v187 *)eax);
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
E_102f4785:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define x86_D3DXMatrixMultiplyTranspose(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)x86_D3DXMatrixMultiplyTranspose(((a0) == 0x102f470cu ? 1u : (a0) == 0x102f4711u ? 2u : (a0) == 0x102f4714u ? 3u : (a0) == 0x102f4728u ? 4u : (a0) == 0x102f473cu ? 5u : (a0) == 0x102f4766u ? 6u : (a0) == 0x102f4774u ? 7u : (a0) == 0x102f477eu ? 8u : (a0) == 0x102f4785u ? 9u : 0u), (a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct x_KzFQuat *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct x_KzFQuat *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_10001e70_v187 *)(uintptr_t)(a12), (struct x_KzFQuat *)(uintptr_t)(a13), (struct o_10044270_v138 *)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
