/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f3660 */
#define XI_TYPED
#include "D3DXDecodeDXT5_102f3660.h"

/* not converted yet: D3DXDecodeDXT1 */
#ifdef XI_JUDGE32
#include "D3DXDecodeDXT1_102f349f.h"
#ifdef XI_STACK
#define D3DXDecodeDXT1(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(D3DXDecodeDXT1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define D3DXDecodeDXT1(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(D3DXDecodeDXT1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t D3DXDecodeDXT1(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, ...);
#define D3DXDecodeDXT1(sp, ...) (D3DXDecodeDXT1)(__VA_ARGS__)
#endif
uintptr_t D3DXDecodeDXT5(uint32_t pnx_entry, struct o_102f35dd_1 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, struct o_10003710_t3 *machine_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 ((float *)(uintptr_t)(xi_my + (-36)))
#define l_20 ((float *)(uintptr_t)(xi_my + (-32)))
#define l_c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    float l_24[1];
    float l_20[5];
    struct o_10014390_v713 l_c;
    struct o_10014390_v713 l_8;
    struct o_10010020_4 l_4;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d5;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    double loc_20_f;
    double loc_24_f;
    uintptr_t loc_28;
    uint32_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_4;
    uintptr_t t1;
    struct o_102f3660_10 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102f3678;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102f3682;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            loc_24_f = l_24[0];
            loc_20_f = l_20[0];
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102f36af;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = l_24[0];
            loc_20_f = l_20[0];
            loc_4 = l_4.f_0;
            goto E_102f36b2;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = l_24[0];
            loc_20_f = l_20[0];
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102f36c1;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = l_24[0];
            loc_20_f = l_20[0];
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102f36c7;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = l_24[0];
            loc_20_f = l_20[0];
            loc_4 = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102f36d4;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = l_24[0];
            loc_20_f = l_20[0];
            loc_4 = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102f36da;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102f36ef;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            loc_24_f = l_24[0];
            loc_20_f = l_20[0];
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102f36f1;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = l_24[0];
            loc_20_f = l_20[0];
            loc_4 = l_4.f_0;
            goto E_102f36f4;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = l_24[0];
            loc_20_f = l_20[0];
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102f3703;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = l_24[0];
            loc_20_f = l_20[0];
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102f3709;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = l_24[0];
            loc_20_f = l_20[0];
            loc_4 = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102f3716;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = l_24[0];
            loc_20_f = l_20[0];
            loc_4 = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_102f371c;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102f3731;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102f373b;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            goto E_102f3753;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102f3767;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102f3782;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102f3796;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_4 = l_4.f_0;
            goto E_102f3798;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    t1 = (uintptr_t)(&((struct o_102f3660_10 *)arg_0x8)->p_8);
    l_30.f_0 = t1;
    l_34.f_0 = (uintptr_t)arg1;
    *out_eax = t1;
    t2 = ((struct o_102f3660_10 *)arg_0x8);
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_esi;
        t3 = D3DXDecodeDXT1(-56, (uintptr_t)arg1, 0u, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), in_edx, (uint32_t)(*out_esi), t1, pnx_st, pnx_top, pnx_fcw, out_edx, (uintptr_t)arg1, t1);
    }
    eax = t3;
    esi = (uintptr_t)t2;
    loc_30 = l_30.f_0;
E_102f3678:;
    if (((int32_t)eax) < 0)
    {
        ebx = (uint32_t)in_ebx;
        loc_4 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
    }
    else
    {
    E_102f3682:;
        t4 = ((struct o_100eb1b0_v3 *)esi)->f_0;
        d5 = (double)g_10329e94;
        arg_0x8 = t4;
        t6 = ((struct o_100eb1b0_v3 *)esi)->f_1;
        t7 = ((struct o_100eb1b0_v3 *)esi)->f_1;
        t8 = (uint32_t)arg_0x8;
        arg_0x8 = t6;
        d9 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t8)) * d5));
        l_24[0] = (float)((float)d9);
        d10 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * d5);
        l_20[0] = (float)((float)((double)((float)d10)));
        if (((uint8_t)t4) <= ((uint8_t)t7))
        {
            loc_24_f = d9;
            loc_20_f = (double)((float)d10);
        E_102f36f1:;
            eax = 1u;
            loc_4 = in_ebp;
            loc_28 = in_esi;
            loc_2c = in_edi;
        L_102f36f4:;
        E_102f36f4:;
            l_30.f_0 = 5u;
            arg_0x8 = 5u - (uint32_t)eax;
            if (((int32_t)(5u - (uint32_t)eax)) >= 0)
            {
                x0 = (double)((int32_t)((uint32_t)arg_0x8));
            }
            else
            {
                x0 = (double)((int32_t)((uint32_t)arg_0x8));
            E_102f3703:;
                x0 = xi_fr(pnx_fcw, x0 + ((double)g_10345da4));
            }
        E_102f3709:;
            arg_0x8 = eax;
            if (((int32_t)eax) >= 0)
            {
                x1 = (double)((int32_t)arg_0x8);
                x0 = xi_fr(pnx_fcw, x0 * loc_24_f);
            }
            else
            {
                x1 = (double)((int32_t)arg_0x8);
                x0 = xi_fr(pnx_fcw, x0 * loc_24_f);
            E_102f3716:;
                x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
            }
        E_102f371c:;
            d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, x1 * loc_20_f)) * ((double)g_1032a39c));
            l_20[(int32_t)((uint32_t)eax)] = (float)((float)d12);
            if (((uint32_t)eax + 1u) < 5u)
            {
                eax = (uint32_t)eax + 1u;
                loc_4 = l_4.f_0;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_24_f = (double)l_24[0];
                loc_20_f = (double)l_20[0];
                goto L_102f36f4;
            }
        E_102f3731:;
            l_c.f_0 = (float)((float)((double)((float)0.0)));
            l_8.f_0 = (float)((float)((double)((float)1.0)));
        }
        else
        {
            loc_24_f = d9;
            loc_20_f = (double)((float)d10);
        E_102f36af:;
            eax = 1u;
            loc_4 = in_ebp;
            loc_28 = in_esi;
            loc_2c = in_edi;
        L_102f36b2:;
        E_102f36b2:;
            l_30.f_0 = 7u;
            arg_0x8 = 7u - (uint32_t)eax;
            if (((int32_t)(7u - (uint32_t)eax)) >= 0)
            {
                x0 = (double)((int32_t)((uint32_t)arg_0x8));
            }
            else
            {
                x0 = (double)((int32_t)((uint32_t)arg_0x8));
            E_102f36c1:;
                x0 = xi_fr(pnx_fcw, x0 + ((double)g_10345da4));
            }
        E_102f36c7:;
            arg_0x8 = eax;
            if (((int32_t)eax) >= 0)
            {
                x1 = (double)((int32_t)arg_0x8);
                x0 = xi_fr(pnx_fcw, x0 * loc_24_f);
            }
            else
            {
                x1 = (double)((int32_t)arg_0x8);
                x0 = xi_fr(pnx_fcw, x0 * loc_24_f);
            E_102f36d4:;
                x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
            }
        E_102f36da:;
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, x1 * loc_20_f)) * ((double)g_10346184));
            l_20[(int32_t)((uint32_t)eax)] = (float)((float)d11);
            if (((uint32_t)eax + 1u) < 7u)
            {
                eax = (uint32_t)eax + 1u;
                loc_4 = l_4.f_0;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_24_f = (double)l_24[0];
                loc_20_f = (double)l_20[0];
                goto L_102f36b2;
            }
        E_102f36ef:;
        }
    E_102f373b:;
        l_30.f_0 = 8u;
        l_30.f_0 = in_ebx;
        eax = (uintptr_t)(&arg1->p_c);
        ecx = (((((uint32_t)((struct o_102f3660_v174 *)esi)->f_4) << 8u) | ((struct o_102f3660_v174 *)esi)->f_3) << 8u) | ((struct o_102f3660_v174 *)esi)->f_2;
        edx = 8u;
        loc_30 = in_ebx;
    L_102f3753:;
    E_102f3753:;
        d13 = (double)l_24[(int32_t)(ecx & 7u)];
        ((struct o_10045800_v30 *)eax)->f_0 = (float)((float)d13);
        if (edx != 1u)
        {
            eax = (uintptr_t)((((struct o_10045800_v30 *)eax) + (1)));
            ecx = ecx >> 3u;
            edx = edx - 1u;
            loc_30 = l_30.f_0;
            goto L_102f3753;
        }
    E_102f3767:;
        l_34.f_0 = 8u;
        eax = (uintptr_t)(&arg1->p_8c);
        ecx = (((((uint32_t)((struct o_102f3660_v185 *)esi)->f_7) << 8u) | ((struct o_102f3660_v185 *)esi)->f_6) << 8u) | ((struct o_102f3660_v185 *)esi)->f_5;
        edx = 8u;
        ebx = l_30.f_0;
    L_102f3782:;
    E_102f3782:;
        d14 = (double)l_24[(int32_t)(ecx & 7u)];
        ((struct o_10045800_v30 *)eax)->f_0 = (float)((float)d14);
        if (edx != 1u)
        {
            eax = (uintptr_t)((((struct o_10045800_v30 *)eax) + (1)));
            ecx = ecx >> 3u;
            edx = edx - 1u;
            goto L_102f3782;
        }
    E_102f3796:;
        eax = 0u;
        loc_4 = l_4.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
    }
E_102f3798:;
    *out_ebx = ebx;
    *out_esi = loc_28;
    *out_edi = loc_2c;
    *out_ebp = loc_4;
    return eax;
}

#undef D3DXDecodeDXT1
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXDecodeDXT5(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a9) D3DXDecodeDXT5(((a0) == 0x102f3678u ? 1u : (a0) == 0x102f3682u ? 2u : (a0) == 0x102f36afu ? 3u : (a0) == 0x102f36b2u ? 4u : (a0) == 0x102f36c1u ? 5u : (a0) == 0x102f36c7u ? 6u : (a0) == 0x102f36d4u ? 7u : (a0) == 0x102f36dau ? 8u : (a0) == 0x102f36efu ? 9u : (a0) == 0x102f36f1u ? 10u : (a0) == 0x102f36f4u ? 11u : (a0) == 0x102f3703u ? 12u : (a0) == 0x102f3709u ? 13u : (a0) == 0x102f3716u ? 14u : (a0) == 0x102f371cu ? 15u : (a0) == 0x102f3731u ? 16u : (a0) == 0x102f373bu ? 17u : (a0) == 0x102f3753u ? 18u : (a0) == 0x102f3767u ? 19u : (a0) == 0x102f3782u ? 20u : (a0) == 0x102f3796u ? 21u : (a0) == 0x102f3798u ? 22u : 0u), (struct o_102f35dd_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10003710_t3 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
