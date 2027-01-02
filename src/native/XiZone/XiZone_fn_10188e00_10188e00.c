/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188e00 */
#define XI_TYPED
#include "XiZone_fn_10188e00_10188e00.h"
#include "Env_GetAmbientColorPtr_10186fa0.h"
#include "Env_GetColorPtr84_10186f20.h"
#include "GammaRamp_GetChannelSamples_10017100.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiZone_fn_10188e00(uint32_t pnx_entry, uint32_t *self, uintptr_t arg2, uintptr_t in_esi, uintptr_t in_fswx, struct o_10002760_0 *machine_esi, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    float l_20;
    float l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d12;
    double d13;
    double d14;
    double d18;
    double d22;
    double d3;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    double loc_18_f;
    uintptr_t loc_1c;
    double loc_1c_f;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t t1;
    uint32_t *t10;
    uintptr_t t11;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t19;
    struct o_1003b4e0_4 *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t4;
    struct o_1003b4e0_4 *t5;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10188e0c;
        case 2:
            eax = (*out_eax);
            self = ((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10188e1d;
        case 3:
            eax = (*out_eax);
            self = ((uint32_t *)(*out_ecx));
            esi = (uintptr_t)machine_esi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10188e32;
        case 4:
            self = ((uint32_t *)(*out_ecx));
            esi = (uintptr_t)machine_esi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10188e3b;
        case 5:
            self = ((uint32_t *)(*out_ecx));
            esi = (uintptr_t)machine_esi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10188e3e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10188e43;
        case 7:
            self = ((uint32_t *)(*out_ecx));
            esi = (uintptr_t)machine_esi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10188e59;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10188e5e;
        case 9:
            eax = (*out_eax);
            self = ((uint32_t *)(*out_ecx));
            esi = (uintptr_t)machine_esi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10188e74;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188e78;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188e85;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188e9a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188eaf;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188ec0;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10188ee1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_1c_f = l_1c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188f14;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_1c_f = l_1c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188f1c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_1c_f = l_1c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188f2f;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188f37;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188f46;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188f4e;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188f5d;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188f70;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10188f7f;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((uint32_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_24 = l_24.f_0;
            goto E_10188f8e;
        default:
            break;
    }
    l_24.f_0 = in_esi;
    if (self[-7] == 1u)
    {
        goto L_10188e1d;
    }
E_10188e0c:;
    *((uintptr_t *)arg_0x4) = 0xffffffffu;
    *out_esi = in_esi;
    return;
L_10188e1d:;
E_10188e1d:;
    t1 = arg_0x4;
    *((uintptr_t *)t1) = 0u;
    if (((uintptr_t)(self + (9))) == 0)
    {
        loc_24 = in_esi;
    }
    else
    {
        esi = t1;
    E_10188e32:;
        if (arg2 == 0)
        {
        E_10188e59:;
            *out_eax = arg2;
            {
                pnx_callee_eax = (*out_eax);
                t5 = (Env_GetAmbientColorPtr((uintptr_t)self, &pnx_callee_eax), ((struct o_1003b4e0_4 *)pnx_callee_eax));
            }
            eax = (uintptr_t)t5;
        E_10188e5e:;
            d6 = (double)((float)((double)((struct o_10188e00_v105 *)eax)->f_8));
            l_18.f_0 = (float)((float)d6);
            *(uint32_t *)&l_20 = *(uint32_t *)&((struct o_10188e00_v105 *)eax)->f_0;
            t7 = *(uint32_t *)&((struct o_10188e00_v105 *)eax)->f_4;
            *(uint32_t *)&l_1c = (uint32_t)t7;
            ecx = *(uint32_t *)&((struct o_10188e00_v105 *)eax)->f_0;
            edx = t7;
            loc_18_f = d6;
            loc_20 = *(uint32_t *)&((struct o_10188e00_v105 *)eax)->f_0;
            loc_1c = t7;
            loc_24 = l_24.f_0;
            x0 = (double)((struct o_10188e00_v105 *)eax)->f_8;
        }
        else
        {
        E_10188e3b:;
            if (arg2 != 1u)
            {
            E_10188e74:;
                ecx = (uintptr_t)self;
                edx = (uintptr_t)(self + (9));
                loc_18_f = (double)l_18.f_0;
                loc_20 = *(uint32_t *)&l_20;
                loc_1c = *(uint32_t *)&l_1c;
                loc_24 = in_esi;
                x0 = (double)l_18.f_0;
            }
            else
            {
            E_10188e3e:;
                *out_eax = (uint32_t)arg2 - 1u;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t2 = (Env_GetColorPtr84((uintptr_t)self, &pnx_callee_eax), ((struct o_1003b4e0_4 *)pnx_callee_eax));
                }
                eax = (uintptr_t)t2;
            E_10188e43:;
                d3 = (double)((float)((double)((struct o_10188e00_v105 *)eax)->f_8));
                l_18.f_0 = (float)((float)d3);
                *(uint32_t *)&l_20 = *(uint32_t *)&((struct o_10188e00_v105 *)eax)->f_0;
                t4 = *(uint32_t *)&((struct o_10188e00_v105 *)eax)->f_4;
                *(uint32_t *)&l_1c = (uint32_t)t4;
                ecx = *(uint32_t *)&((struct o_10188e00_v105 *)eax)->f_0;
                edx = t4;
                loc_18_f = d3;
                loc_20 = *(uint32_t *)&((struct o_10188e00_v105 *)eax)->f_0;
                loc_1c = t4;
                loc_24 = l_24.f_0;
                x0 = (double)((struct o_10188e00_v105 *)eax)->f_8;
            }
        }
    E_10188e78:;
        if (g_10456a7c == 0)
        {
            eax = g_10456a7c;
        }
        else
        {
            eax = g_10456a7c;
        E_10188e85:;
            if (!(cow_bits2f((uint32_t)loc_20) < ((double)g_10329a34)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_20), (double)g_10329a34, (*pnx_top), 1u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_20), (double)g_10329a34, (*pnx_top), 1u, (uint32_t)in_fswx));
            E_10188e9a:;
                if (!(cow_bits2f((uint32_t)loc_1c) < ((double)g_10329a34)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_1c), (double)g_10329a34, (*pnx_top), 1u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)loc_1c), (double)g_10329a34, (*pnx_top), 1u, (uint32_t)in_fswx));
                E_10188eaf:;
                    if (!(x0 < ((double)g_10329a34)))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329a34, (*pnx_top), 1u, (uint32_t)in_fswx));
                    }
                    else
                    {
                    E_10188ec0:;
                        l_28.f_0 = (uintptr_t)(&l_8);
                        l_2c.f_0 = (uintptr_t)(&l_c);
                        l_30.f_0 = (uintptr_t)(&l_10);
                        *out_eax = g_1045666c;
                        *out_edx = (uintptr_t)(&l_10);
                        t8 = g_1045666c;
                        t9 = (uint32_t)GammaRamp_GetChannelSamples((struct o_10017100_0 *)(t8 + 0x1f4u), &l_c, &l_8, (uintptr_t)(&l_10), pnx_st, pnx_top, pnx_fcw);
                        t10 = ((uint32_t *)(*out_ecx));
                        t11 = (*out_edx);
                        eax = t9;
                        ecx = (uintptr_t)t10;
                        edx = t11;
                    E_10188ee1:;
                        d12 = xi_fr(pnx_fcw, ((double)l_10.f_0) * ((double)l_20));
                        l_20 = (float)((float)((double)((float)d12)));
                        d13 = xi_fr(pnx_fcw, ((double)l_c.f_0) * ((double)l_1c));
                        l_1c = (float)((float)((double)((float)d13)));
                        if ((xi_fsw((double)((float)d12), (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u) != 0u)
                        {
                            eax = xi_fsw((double)((float)d12), (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
                            loc_1c_f = (double)((float)d13);
                            x0 = xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)l_18.f_0));
                        }
                        else
                        {
                            eax = xi_fsw((double)((float)d12), (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
                            loc_1c_f = (double)((float)d13);
                            x0 = xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)l_18.f_0));
                        E_10188f14:;
                            *(uint32_t *)&l_20 = 0x3f800000u;
                        }
                    E_10188f1c:;
                        if ((xi_fsw(loc_1c_f, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u) != 0u)
                        {
                            eax = xi_fsw(loc_1c_f, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
                        }
                        else
                        {
                            eax = xi_fsw(loc_1c_f, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
                        E_10188f2f:;
                            *(uint32_t *)&l_1c = 0x3f800000u;
                        }
                    E_10188f37:;
                        if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u) != 0u)
                        {
                            eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
                            loc_20 = *(uint32_t *)&l_20;
                            loc_1c = *(uint32_t *)&l_1c;
                            loc_24 = l_24.f_0;
                        }
                        else
                        {
                            eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
                        E_10188f46:;
                            loc_20 = *(uint32_t *)&l_20;
                            loc_1c = *(uint32_t *)&l_1c;
                            loc_24 = l_24.f_0;
                            x0 = (double)g_1032961c;
                        }
                    }
                }
            }
        }
    E_10188f4e:;
        *out_ecx = ecx;
        *out_edx = edx;
        d14 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_20) * ((double)g_1032ae60));
        xi_fpush(pnx_st, pnx_top, d14);
        t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t16 = (*out_ecx);
        t17 = (uint32_t)(*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    E_10188f5d:;
        d18 = xi_fr(pnx_fcw, ((double)l_1c) * ((double)g_1032ae60));
        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 16))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 16);
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, d18);
        t19 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t20 = (*out_ecx);
        t21 = (uint32_t)(*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    E_10188f70:;
        d22 = xi_fr(pnx_fcw, x0 * ((double)g_1032ae60));
        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 8))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 8);
        xi_fpush(pnx_st, pnx_top, d22);
        t23 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t23;
    E_10188f7f:;
        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 0);
        arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0u)) << 24);
        t24 = (uint32_t)arg_0x4;
        *((uintptr_t *)esi) = t24;
        loc_24 = l_24.f_0;
    }
E_10188f8e:;
    *out_esi = loc_24;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_fn_10188e00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a6) XiZone_fn_10188e00(((a0) == 0x10188e0cu ? 1u : (a0) == 0x10188e1du ? 2u : (a0) == 0x10188e32u ? 3u : (a0) == 0x10188e3bu ? 4u : (a0) == 0x10188e3eu ? 5u : (a0) == 0x10188e43u ? 6u : (a0) == 0x10188e59u ? 7u : (a0) == 0x10188e5eu ? 8u : (a0) == 0x10188e74u ? 9u : (a0) == 0x10188e78u ? 10u : (a0) == 0x10188e85u ? 11u : (a0) == 0x10188e9au ? 12u : (a0) == 0x10188eafu ? 13u : (a0) == 0x10188ec0u ? 14u : (a0) == 0x10188ee1u ? 15u : (a0) == 0x10188f14u ? 16u : (a0) == 0x10188f1cu ? 17u : (a0) == 0x10188f2fu ? 18u : (a0) == 0x10188f37u ? 19u : (a0) == 0x10188f46u ? 20u : (a0) == 0x10188f4eu ? 21u : (a0) == 0x10188f5du ? 22u : (a0) == 0x10188f70u ? 23u : (a0) == 0x10188f7fu ? 24u : (a0) == 0x10188f8eu ? 25u : 0u), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10002760_0 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
