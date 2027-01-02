/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d2440 */
#define XI_TYPED
#include "atrac3_enc_joint_stereo_decide_102d2440.h"

uintptr_t atrac3_enc_joint_stereo_decide(uint32_t pnx_entry, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, void *in_ecx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t *machine_ebp, uint32_t machine_ebx, struct o_102d2440_11 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    float l_4;
    uintptr_t reg_eax = in_eax;
    double d11;
    double d12;
    double d13;
    double d14;
    double d17;
    double d18;
    double d2;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_4;
    double loc_4_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t19;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d2483;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_4 = *(uint32_t *)&l_4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d2487;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_4 = *(uint32_t *)&l_4;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102d249c;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_4 = *(uint32_t *)&l_4;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102d24af;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_102d24ff;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_102d2513;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_102d251d;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_102d2522;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_102d252a;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102d2535;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102d253d;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102d254c;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102d2557;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d256a;
        case 15:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d256f;
        case 16:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d2573;
        case 17:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d2575;
        case 18:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d2583;
        case 19:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d2588;
        case 20:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d258d;
        case 21:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d25a5;
        case 22:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102d25c0;
        case 23:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102d25e7;
        case 24:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4_f = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102d25f2;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    t1 = arg_0x4;
    d2 = (double)g_1032a378;
    arg_0x4 = 0x3dcccccdu;
    l_10 = t1 + 0x39f0u;
    *(uint32_t *)&l_4 = 0xffffd290u;
    ecx = t1 + 0xbf0u;
    ebx = 0u;
    ebp = t1 + 0xb78u;
    esi = 0xffffd290u;
    edi = t1;
    loc_14 = in_ebx;
    loc_18 = in_ebp;
    loc_1c = in_esi;
    loc_20 = in_edi;
    loc_10 = t1 + 0x39f0u;
    loc_4 = 0xffffd290u;
    x1 = (double)xi_as_f32((uint32_t)arg_0x4);
    x0 = d2;
L_102d2487:;
E_102d2487:;
    eax = (uintptr_t)((struct o_10003710_v59 *)loc_10);
    edx = 0x100u;
    x3 = (double)g_103295d8;
    x2 = (double)g_103295d8;
L_102d249c:;
E_102d249c:;
    if (edx != 1u)
    {
        edx = (uint32_t)edx - 1u;
        x3 = xi_fr(pnx_fcw, xi_faddp(x3, fabs((double)(*(float *)&((struct o_102d2440_v180 *)eax)->a_0_1[(int32_t)((uint32_t)esi)]))));
        x2 = xi_fr(pnx_fcw, xi_faddp(x2, fabs((double)((struct o_102d2440_v180 *)eax)->f_0_4)));
        eax = (uintptr_t)((((struct o_102d2440_v180 *)eax) + (1)));
        goto L_102d249c;
    }
    x3 = xi_fr(pnx_fcw, xi_faddp(x3, fabs((double)(*(float *)&((struct o_102d2440_v180 *)eax)->a_0_1[(int32_t)((uint32_t)esi)]))));
    x2 = xi_fr(pnx_fcw, xi_faddp(x2, fabs((double)((struct o_102d2440_v180 *)eax)->f_0_4)));
E_102d24af:;
    l_c.f_0 = (float)((float)((double)((float)x3)));
    t3 = ((uint32_t *)ecx)[-16];
    ((uint32_t *)ecx)[16] = *((uint32_t *)ecx);
    t4 = *(uint32_t *)&l_c.f_0;
    *((uint32_t *)ecx) = t3;
    l_8.f_0 = (float)((float)((double)((float)x2)));
    t5 = ((uint32_t *)ecx)[1];
    t6 = ((uintptr_t *)ebp)[0];
    ((uint32_t *)ecx)[-16] = t4;
    t7 = ((uint32_t *)ecx)[-15];
    ((uint32_t *)ecx)[17] = t5;
    t8 = *(uint32_t *)&l_8.f_0;
    ((uint32_t *)ecx)[1] = t7;
    d9 = (double)g_10345700;
    ((uint32_t *)ecx)[-15] = t8;
    t10 = ((struct o_102d2440_v202 *)edi)->f_b64;
    arg_0x4 = 0x419d94ecu;
    if (((int32_t)ebx) >= ((int32_t)t10))
    {
        eax = t10;
        esi = t6;
        x4 = d9;
    }
    else
    {
        eax = t10;
        esi = t6;
        x4 = d9;
    E_102d24ff:;
        d11 = (double)g_103456fc;
        arg_0x4 = 0x45100000u;
        if (esi != 0)
        {
            x4 = d11;
        E_102d251d:;
            if (esi == 1u)
            {
            E_102d2522:;
                arg_0x4 = 0x42c00000u;
            }
        }
        else
        {
            x4 = d11;
        E_102d2513:;
            x4 = (double)g_1032d3dc;
        }
    }
E_102d252a:;
    d12 = xi_fr(pnx_fcw, x4 * x3);
    if (!(d12 < x2))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d12, x2, (*pnx_top), 4u, in_fswx));
    E_102d253d:;
        d13 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * x2);
        if (!(d13 < x3))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d13, x3, (*pnx_top), 4u, in_fswx));
        E_102d2557:;
            d14 = xi_fr(pnx_fcw, x2 + x3);
            if (!(d14 < ((double)g_103456f8)))
            {
                edx = 3u;
            }
            else
            {
            E_102d256a:;
                edx = 0xfffffffdu;
            }
        }
        else
        {
        E_102d254c:;
            edx = 1u;
        }
    }
    else
    {
    E_102d2535:;
        edx = 0u;
    }
E_102d256f:;
    if (((int32_t)esi) < 0)
    {
    E_102d2573:;
        esi = -(uint32_t)esi;
    }
E_102d2575:;
    ((uintptr_t *)ebp)[-4] = esi;
    *((uintptr_t *)ebp) = edx;
    if (((int32_t)ebx) >= ((int32_t)((struct o_102d2440_v202 *)edi)->f_b64))
    {
    E_102d2583:;
        if (edx == 3u)
        {
            goto L_102d258d;
        }
    E_102d2588:;
        if (((uint32_t)edx) != 0xfffffffdu)
        {
            goto L_102d25a5;
        }
    L_102d258d:;
    E_102d258d:;
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)g_1032a1ac)) + ((double)l_8.f_0));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)g_1032a1ac)) + ((double)l_c.f_0));
    }
L_102d25a5:;
E_102d25a5:;
    t15 = l_10 + 4u;
    l_10 = t15;
    if (((int32_t)(ebx + 1u)) < 4)
    {
        ecx = (uint32_t)ecx + 0x10u;
        ebx = ebx + 1u;
        ebp = (uint32_t)ebp + 4u;
        loc_10 = t15;
        goto L_102d2483;
    }
E_102d25c0:;
    arg_0x4 = xi_as_u32((float)((float)x1));
    t16 = ((struct o_102d2440_v232 *)edi)->f_b8c;
    ((struct o_102d2440_v232 *)edi)->f_b88 = t16;
    d17 = (double)((float)xi_fr(pnx_fcw, x1 + x0));
    l_4 = (float)((float)d17);
    if ((xi_fsw(x0, x1, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = 0u;
        loc_4_f = d17;
    }
    else
    {
        loc_4_f = d17;
    E_102d25e7:;
        ecx = 8u;
        x0 = (double)xi_as_f32((uint32_t)arg_0x4);
    }
E_102d25f2:;
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 / loc_4_f) * ((double)g_10337190)) + ((double)g_10343990));
    arg_0x4 = xi_as_u32((float)((float)d18));
    t19 = (uint32_t)ecx + (((uint32_t)arg_0x4) & 7u);
    ((struct o_102d2440_v239 *)edi)->f_b8c = t19;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return reg_eax;
L_102d2483:;
E_102d2483:;
    esi = *(uint32_t *)&l_4;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_4 = *(uint32_t *)&l_4;
    goto L_102d2487;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_joint_stereo_decide(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)atrac3_enc_joint_stereo_decide(((a0) == 0x102d2483u ? 1u : (a0) == 0x102d2487u ? 2u : (a0) == 0x102d249cu ? 3u : (a0) == 0x102d24afu ? 4u : (a0) == 0x102d24ffu ? 5u : (a0) == 0x102d2513u ? 6u : (a0) == 0x102d251du ? 7u : (a0) == 0x102d2522u ? 8u : (a0) == 0x102d252au ? 9u : (a0) == 0x102d2535u ? 10u : (a0) == 0x102d253du ? 11u : (a0) == 0x102d254cu ? 12u : (a0) == 0x102d2557u ? 13u : (a0) == 0x102d256au ? 14u : (a0) == 0x102d256fu ? 15u : (a0) == 0x102d2573u ? 16u : (a0) == 0x102d2575u ? 17u : (a0) == 0x102d2583u ? 18u : (a0) == 0x102d2588u ? 19u : (a0) == 0x102d258du ? 20u : (a0) == 0x102d25a5u ? 21u : (a0) == 0x102d25c0u ? 22u : (a0) == 0x102d25e7u ? 23u : (a0) == 0x102d25f2u ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (void *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (a10), (struct o_102d2440_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
