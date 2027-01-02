/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029c4a0 */
#define XI_TYPED
#include "sqgxShapeBegin_inner_step_a_1029c4a0.h"

uintptr_t sqgxShapeBegin_inner_step_a(uint32_t pnx_entry, struct o_10003710_t3 *arg4, struct o_10003640_1 *arg6, struct o_10003710_v59 *arg7, struct o_10003640_1 *arg2, struct o_10003640_1 *arg3, struct o_1029c4a0_6 *in_eax, struct o_10001520_v178 *in_ebp, struct o_10003710_t3 *in_ebx, uintptr_t in_ecx, struct o_10003640_1 *in_edi, uintptr_t in_edx, struct o_10003640_1 *in_esi, uintptr_t arg_0x4, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    double d10;
    double d11;
    double d12;
    double d14;
    double d15;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uintptr_t t13;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = in_edx;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_1029c4d8;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)in_ebx;
            ebp = (uintptr_t)in_ebp;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1029c502;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)in_ebx;
            ebp = (uintptr_t)in_ebp;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1029c507;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)in_ebx;
            ebp = (uintptr_t)in_ebp;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1029c5ed;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)in_ebx;
            ebp = (uintptr_t)in_ebp;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1029c5f5;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = (uintptr_t)in_ebx;
            ebp = (uintptr_t)in_ebp;
            esi = (uintptr_t)in_esi;
            edi = (uintptr_t)in_edi;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1029c619;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = in_edx;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_1029c61d;
        default:
            break;
    }
    t1 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->a_32c[0].a_0[0].f_20;
    t2 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->a_32c[0].a_0[0].f_24;
    t3 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->a_32c[0].a_0[0].f_28;
    if (arg_0x4 == 0)
    {
        eax = g_1099d200;
    }
    else
    {
        eax = g_1099d200;
        ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_e24;
        edx = arg_0x4;
        loc_18 = t1;
        loc_14 = t2;
        loc_10 = t3;
    E_1029c4d8:;
        t4 = arg_0x14;
        arg_0x14 = edx;
        edx = (uintptr_t)arg7;
        ebx = (uintptr_t)arg4;
        ebp = ((uint32_t)t4 - ((uint32_t)ecx << 2u)) + 4u;
        ecx = (uintptr_t)arg3;
        esi = (uintptr_t)arg2;
        edi = (uintptr_t)arg6;
    L_1029c507:;
    E_1029c507:;
        d5 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)esi)->f_8) - ((double)((struct o_1029c4a0_v55 *)eax)->f_290)));
        d6 = xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)esi)->f_4) - ((double)((struct o_1029c4a0_v55 *)eax)->f_28c));
        d7 = xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)esi)->f_0) - ((double)((struct o_1029c4a0_v55 *)eax)->f_288));
        d8 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)esi)->f_8) - ((double)((struct o_1029c4a0_v55 *)eax)->f_290)) * d5), xi_fr(pnx_fcw, d6 * d6))), xi_fr(pnx_fcw, d7 * d7))))));
        arg_0x4 = xi_as_u32((float)((float)d8));
        d9 = (double)((float)xi_fr(pnx_fcw, d7 * ((double)xi_as_f32((uint32_t)arg_0x4))));
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d9 * ((double)((struct o_10003890_v392 *)ecx)->f_0)), xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * ((double)xi_as_f32((uint32_t)arg_0x4))) * ((double)((struct o_10003890_v392 *)ecx)->f_8)))), xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * ((double)xi_as_f32((uint32_t)arg_0x4))) * ((double)((struct o_10003890_v392 *)ecx)->f_4)))) - xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, cow_bits2f(loc_18) * ((double)((struct o_10003890_v392 *)ecx)->f_0)), xi_fr(pnx_fcw, cow_bits2f(loc_10) * ((double)((struct o_10003890_v392 *)ecx)->f_8)))), xi_fr(pnx_fcw, cow_bits2f(loc_14) * ((double)((struct o_10003890_v392 *)ecx)->f_4)))));
        ((struct o_1029c4a0_v74 *)ebx)->f_4 = (float)((float)d10);
        ((struct o_1029c4a0_v74 *)ebx)->f_0 = ((struct o_100013c0_t3 *)ebp)->f_0;
        d11 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_76c) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_758));
        ((struct o_10003890_v392 *)edx)->f_0 = (float)((float)d11);
        d12 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_76c) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_75c));
        ((struct o_10003890_v392 *)edx)->f_4 = (float)((float)d12);
        t13 = g_1099d200;
        d14 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_76c) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_760));
        ((struct o_10003890_v392 *)edx)->f_8 = (float)((float)d14);
        d15 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, cow_bits2f(loc_10) * ((double)((struct o_10003890_v392 *)edi)->f_8)), xi_fr(pnx_fcw, cow_bits2f(loc_14) * ((double)((struct o_10003890_v392 *)edi)->f_4)))), xi_fr(pnx_fcw, cow_bits2f(loc_18) * ((double)((struct o_10003890_v392 *)edi)->f_0))));
        if (!(d15 < ((double)g_103295d8)))
        {
            x0 = d15;
        }
        else
        {
            x0 = d15;
        E_1029c5ed:;
            x0 = (double)g_103295d8;
        }
    E_1029c5f5:;
        ((struct o_1029c4a0_v86 *)edx)->f_c = (float)((float)x0);
        t16 = (uint32_t)arg_0x14 - 1u;
        t17 = arg_0x14;
        arg_0x14 = t16;
        if (t17 != 1u)
        {
            ecx = (uint32_t)ecx + 0xcu;
            edx = (uintptr_t)((((struct o_1029c4a0_v86 *)edx) + (1)));
            ebx = (uint32_t)ebx + 8u;
            ebp = (uint32_t)ebp + 8u;
            esi = (uint32_t)esi + 0xcu;
            edi = (uint32_t)edi + 0xcu;
            goto L_1029c502;
        }
        eax = t16;
    E_1029c619:;
    }
E_1029c61d:;
    return eax;
L_1029c502:;
E_1029c502:;
    eax = g_1099d200;
    goto L_1029c507;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShapeBegin_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)sqgxShapeBegin_inner_step_a(((a0) == 0x1029c4d8u ? 1u : (a0) == 0x1029c502u ? 2u : (a0) == 0x1029c507u ? 3u : (a0) == 0x1029c5edu ? 4u : (a0) == 0x1029c5f5u ? 5u : (a0) == 0x1029c619u ? 6u : (a0) == 0x1029c61du ? 7u : 0u), (struct o_10003710_t3 *)(uintptr_t)(a1), (struct o_10003640_1 *)(uintptr_t)(a2), (struct o_10003710_v59 *)(uintptr_t)(a3), (struct o_10003640_1 *)(uintptr_t)(a4), (struct o_10003640_1 *)(uintptr_t)(a5), (struct o_1029c4a0_6 *)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (struct o_10003710_t3 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10003640_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10003640_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
