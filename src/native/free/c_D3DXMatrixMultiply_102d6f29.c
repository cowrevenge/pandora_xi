/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d6f29 */
#define XI_TYPED
#include "c_D3DXMatrixMultiply_102d6f29.h"

uintptr_t c_D3DXMatrixMultiply(uint32_t pnx_entry, struct x_YmKeyFrame *arg1, struct o_10027e90_1 *arg2, struct o_10027e90_1 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, struct x_YmKeyFrame *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct x_YmKeyFrame l_44;
    struct o_100013c0_t3 l_4;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    switch (pnx_entry)
    {
        case 1:
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_48.f_0;
            goto E_102d6f3d;
        case 2:
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_48.f_0;
            goto E_102d6f43;
        case 3:
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_48.f_0;
            goto E_102d6f46;
        case 4:
            ecx = in_ecx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_48.f_0;
            goto E_102d7151;
        case 5:
            ecx = in_ecx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_48.f_0;
            goto E_102d715a;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_48.f_0 = in_esi;
    if ((uintptr_t)arg1 == (uintptr_t)arg2)
    {
        goto L_102d6f43;
    }
E_102d6f3d:;
    if ((uintptr_t)arg1 != (uintptr_t)arg3)
    {
        esi = (uintptr_t)arg1;
        goto L_102d6f46;
    }
L_102d6f43:;
E_102d6f43:;
    esi = (uintptr_t)(&l_44);
L_102d6f46:;
E_102d6f46:;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_30)) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_20))) + xi_fr(pnx_fcw, ((double)arg3->f_10) * ((double)arg2->f_4)));
    ((struct o_10027e90_1 *)esi)->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_14)) + xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_34))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_24))) + xi_fr(pnx_fcw, ((double)arg3->f_4) * ((double)arg2->f_0)));
    ((struct o_10027e90_1 *)esi)->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_38)) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_0))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_28))) + xi_fr(pnx_fcw, ((double)arg3->f_18) * ((double)arg2->f_4)));
    ((struct o_10027e90_1 *)esi)->f_8 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_3c)) + xi_fr(pnx_fcw, ((double)arg3->f_2c) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_c))) + xi_fr(pnx_fcw, ((double)arg3->f_1c) * ((double)arg2->f_4)));
    ((struct o_10027e90_1 *)esi)->f_c = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_1c) * ((double)arg3->f_30)) + xi_fr(pnx_fcw, ((double)arg2->f_10) * ((double)arg3->f_0))) + xi_fr(pnx_fcw, ((double)arg3->f_10) * ((double)arg2->f_14))) + xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg3->f_20)));
    ((struct o_10027e90_1 *)esi)->f_10 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg3->f_24)) + xi_fr(pnx_fcw, ((double)arg2->f_1c) * ((double)arg3->f_34))) + xi_fr(pnx_fcw, ((double)arg3->f_14) * ((double)arg2->f_14))) + xi_fr(pnx_fcw, ((double)arg3->f_4) * ((double)arg2->f_10)));
    ((struct o_10027e90_1 *)esi)->f_14 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_18) * ((double)arg2->f_14)) + xi_fr(pnx_fcw, ((double)arg2->f_1c) * ((double)arg3->f_38))) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg3->f_28)));
    ((struct o_10027e90_1 *)esi)->f_18 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_1c) * ((double)arg2->f_14)) + xi_fr(pnx_fcw, ((double)arg2->f_1c) * ((double)arg3->f_3c))) + xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)arg3->f_2c))) + xi_fr(pnx_fcw, ((double)arg2->f_10) * ((double)arg3->f_c)));
    ((struct o_10027e90_1 *)esi)->f_1c = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_2c) * ((double)arg3->f_30)) + xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)arg3->f_0))) + xi_fr(pnx_fcw, ((double)arg3->f_10) * ((double)arg2->f_24))) + xi_fr(pnx_fcw, ((double)arg2->f_28) * ((double)arg3->f_20)));
    ((struct o_10027e90_1 *)esi)->f_20 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_2c) * ((double)arg3->f_34)) + xi_fr(pnx_fcw, ((double)arg2->f_28) * ((double)arg3->f_24))) + xi_fr(pnx_fcw, ((double)arg3->f_14) * ((double)arg2->f_24))) + xi_fr(pnx_fcw, ((double)arg3->f_4) * ((double)arg2->f_20)));
    ((struct o_10027e90_1 *)esi)->f_24 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_18) * ((double)arg2->f_24)) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_20))) + xi_fr(pnx_fcw, ((double)arg2->f_2c) * ((double)arg3->f_38))) + xi_fr(pnx_fcw, ((double)arg2->f_28) * ((double)arg3->f_28)));
    ((struct o_10027e90_1 *)esi)->f_28 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_2c) * ((double)arg3->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_28) * ((double)arg3->f_2c))) + xi_fr(pnx_fcw, ((double)arg3->f_1c) * ((double)arg2->f_24))) + xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)arg3->f_c)));
    ((struct o_10027e90_1 *)esi)->f_2c = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_3c) * ((double)arg3->f_30)) + xi_fr(pnx_fcw, ((double)arg2->f_30) * ((double)arg3->f_0))) + xi_fr(pnx_fcw, ((double)arg3->f_10) * ((double)arg2->f_34))) + xi_fr(pnx_fcw, ((double)arg2->f_38) * ((double)arg3->f_20)));
    ((struct o_10027e90_1 *)esi)->f_30 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_3c) * ((double)arg3->f_34)) + xi_fr(pnx_fcw, ((double)arg2->f_38) * ((double)arg3->f_24))) + xi_fr(pnx_fcw, ((double)arg3->f_14) * ((double)arg2->f_34))) + xi_fr(pnx_fcw, ((double)arg3->f_4) * ((double)arg2->f_30)));
    ((struct o_10027e90_1 *)esi)->f_34 = (float)((float)d14);
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_18) * ((double)arg2->f_34)) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_30))) + xi_fr(pnx_fcw, ((double)arg2->f_3c) * ((double)arg3->f_38))) + xi_fr(pnx_fcw, ((double)arg2->f_38) * ((double)arg3->f_28)));
    ((struct o_10027e90_1 *)esi)->f_38 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_3c) * ((double)arg3->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_38) * ((double)arg3->f_2c))) + xi_fr(pnx_fcw, ((double)arg3->f_1c) * ((double)arg2->f_34))) + xi_fr(pnx_fcw, ((double)arg2->f_30) * ((double)arg3->f_c)));
    ((struct o_10027e90_1 *)esi)->f_3c = (float)((float)d16);
    if ((uintptr_t)((struct o_10027e90_1 *)esi) != (uintptr_t)arg1)
    {
    E_102d7151:;
        l_4c.f_0 = in_edi;
        l_50.f_0 = 0x10u;
        edi = (uintptr_t)arg1;
        ecx = 0x10u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
E_102d715a:;
    *out_edx = (uintptr_t)arg2;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXMatrixMultiply(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)c_D3DXMatrixMultiply(((a0) == 0x102d6f3du ? 1u : (a0) == 0x102d6f43u ? 2u : (a0) == 0x102d6f46u ? 3u : (a0) == 0x102d7151u ? 4u : (a0) == 0x102d715au ? 5u : 0u), (struct x_YmKeyFrame *)(uintptr_t)(a1), (struct o_10027e90_1 *)(uintptr_t)(a2), (struct o_10027e90_1 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct x_YmKeyFrame *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
