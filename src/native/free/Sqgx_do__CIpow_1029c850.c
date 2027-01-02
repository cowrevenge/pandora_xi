/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029c850 */
#define XI_TYPED
#include "Sqgx_do__CIpow_1029c850.h"
#include "free_CIpow_10312cd0_10312cd0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t Sqgx_do__CIpow(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    struct o_10005a40_v6653 l_10;
    uint32_t l_c;
    struct o_10005a40_v6653 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d16;
    double d17;
    double d5;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    double loc_10_f;
    uint32_t loc_14;
    uint32_t loc_4;
    double loc_8_f;
    uint32_t loc_c;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            goto E_1029c863;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_18.f_0;
            loc_4 = l_4;
            *out_ebx = l_18.f_0;
            goto E_1029c873;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c890;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c8a8;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c8d3;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c8d9;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c8ea;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c8f0;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c909;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c914;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c91b;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c922;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c926;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c928;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c92b;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c93d;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1029c957;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10_f = l_10.f_0;
            loc_c = l_c;
            loc_8_f = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_18.f_0;
            goto E_1029c95a;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)xi_as_f32(arg_0xc)));
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_1029c863:;
    if (((int32_t)arg_0x8) > 0)
    {
        ebx = arg_0x8;
        loc_4 = eax;
    E_1029c873:;
        d5 = (double)((float)((double)((int32_t)arg_0x8)));
        t6 = -((uint32_t)(((int32_t)ebx) >> 1u));
        ebp = t6;
        edi = arg1;
        loc_10_f = d5;
        loc_c = ebx;
        loc_14 = t6;
    L_1029c890:;
    E_1029c890:;
        arg_0xc = ebp;
        d7 = xi_fr(pnx_fcw, ((double)((int32_t)loc_14)) / loc_10_f);
        d8 = (double)((float)xi_fr(pnx_fcw, d7 * d7));
        esi = 0u;
        loc_8_f = d8;
    L_1029c8a8:;
    E_1029c8a8:;
        d9 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) / loc_10_f);
        arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d9) + loc_8_f)))));
        d10 = (double)xi_as_f32(arg_0x8);
        if ((xi_fsw(d10, (double)g_1032a378, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d10, (double)g_1032a378, (*pnx_top), 0u, in_fswx) & 0x4100u;
        E_1029c8d9:;
            d11 = (double)xi_as_f32(arg_0x8);
            if (!(d11 < ((double)g_1032a22c)))
            {
                eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_1032a22c, (*pnx_top), 0u, in_fswx));
            E_1029c8f0:;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032a378) - ((double)xi_as_f32(arg_0x8))) * ((double)g_10329cec));
                xi_fpush(pnx_st, pnx_top, d12);
                xi_fpush(pnx_st, pnx_top, (double)((int32_t)loc_4));
                {
                    l_24.f_0 = in_edi;
                    l_20.f_0 = in_esi;
                    l_1c.f_0 = in_ebp;
                    l_18.f_0 = in_ebx;
                    l_14 = loc_14;
                    *(uint32_t *)&l_10.f_0 = (uint32_t)cow_f2bits(loc_10_f);
                    l_c = loc_c;
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t13 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
                }
                t14 = (*out_ecx);
                t15 = (uint32_t)(*out_edx);
                d16 = xi_fpop(pnx_st, pnx_top);
                eax = t13;
                ecx = t14;
                edx = t15;
                x0 = d16;
            E_1029c909:;
                *out_edx = edx;
                d17 = xi_fr(pnx_fcw, x0 * ((double)g_10329a20));
                xi_fpush(pnx_st, pnx_top, d17);
                t18 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t19 = (uint32_t)(*out_edx);
                eax = t18;
                edx = t19;
            E_1029c914:;
                if (((int32_t)eax) <= 255)
                {
                E_1029c922:;
                    if (((int32_t)eax) < 0)
                    {
                    E_1029c926:;
                        eax = 0u;
                    }
                }
                else
                {
                E_1029c91b:;
                    eax = 0xffu;
                }
            E_1029c928:;
                *(uint8_t *)(edi + esi) = (uint8_t)((uint8_t)eax);
            }
            else
            {
                eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_1032a22c, (*pnx_top), 0u, in_fswx));
            E_1029c8ea:;
                *(uint8_t *)(edi + esi) = (uint8_t)0xffu;
            }
        }
        else
        {
            eax = xi_fsw(d10, (double)g_1032a378, (*pnx_top), 0u, in_fswx) & 0x4100u;
        E_1029c8d3:;
            *(uint8_t *)(edi + esi) = (uint8_t)0u;
        }
    E_1029c92b:;
        t20 = arg_0xc + 1u;
        arg_0xc = t20;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)ebx))
        {
            ecx = t20;
            esi = (uint32_t)esi + 1u;
            goto L_1029c8a8;
        }
        ecx = t20;
    E_1029c93d:;
        if (loc_c != 1u)
        {
            eax = loc_c - 1u;
            edx = loc_14 + 1u;
            edi = ebx + (uint32_t)edi;
            loc_c = loc_c - 1u;
            loc_14 = loc_14 + 1u;
            goto L_1029c890;
        }
        edx = loc_14 + 1u;
    E_1029c957:;
    }
E_1029c95a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return arg1;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_do__CIpow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a14) Sqgx_do__CIpow(((a0) == 0x1029c863u ? 1u : (a0) == 0x1029c873u ? 2u : (a0) == 0x1029c890u ? 3u : (a0) == 0x1029c8a8u ? 4u : (a0) == 0x1029c8d3u ? 5u : (a0) == 0x1029c8d9u ? 6u : (a0) == 0x1029c8eau ? 7u : (a0) == 0x1029c8f0u ? 8u : (a0) == 0x1029c909u ? 9u : (a0) == 0x1029c914u ? 10u : (a0) == 0x1029c91bu ? 11u : (a0) == 0x1029c922u ? 12u : (a0) == 0x1029c926u ? 13u : (a0) == 0x1029c928u ? 14u : (a0) == 0x1029c92bu ? 15u : (a0) == 0x1029c93du ? 16u : (a0) == 0x1029c957u ? 17u : (a0) == 0x1029c95au ? 18u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a15), (a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
