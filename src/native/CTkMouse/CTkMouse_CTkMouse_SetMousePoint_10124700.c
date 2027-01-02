/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124700 */
#define XI_TYPED
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkMouse_CTkMouse_SetMousePoint(struct o_10124700_0 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n21819 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_n21819 l_10;
#endif
    double d1;
    double d11;
    double d13;
    double d30;
    double d4;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_20;
    uint32_t t10;
    uintptr_t t12;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10005a40_v6973 *t3;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    double x1;
    l_24.f_0 = in_ebx;
    if (self == 0)
    {
        eax = in_eax;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        if (self->f_4d < 3u)
        {
            goto L_1012471b;
        }
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_4d;
        if (((uint8_t)eax) <= 6u)
        {
            esi = in_esi;
            edi = in_edi;
            goto L_1012488f;
        }
    L_1012471b:;
        d1 = (double)xi_as_f32((uint32_t)arg_0x8);
        t2 = ((struct o_10005a40_v6973 *)arg_0x4)->f_0;
        t3 = ((struct o_10005a40_v6973 *)arg_0x4);
        d4 = (double)g_103295d8;
        self->f_4 = t2;
        t5 = t3->f_4;
        self->f_8 = t5;
        if (d1 == d4)
        {
            eax = ((uint32_t)t5 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d4, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)t5 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d4, (*pnx_top), 0u, (uint32_t)in_fswx));
            t6 = (uint32_t)arg_0x8;
            self->f_48 = t6;
        }
        if (g_10456a7c == 0)
        {
            edx = g_10456a7c;
            goto L_10124755;
        }
        edx = g_10456a7c;
        if (edx != 3u)
        {
            esi = in_esi;
            edi = in_edi;
            goto L_1012488f;
        }
    L_10124755:;
        if (g_1045666c == 0)
        {
            eax = g_1045666c;
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
            if (g_10456bf8 == 0)
            {
                eax = g_10456bf8;
                esi = in_esi;
                edi = in_edi;
            }
            else
            {
                if (g_103d3c64 == 0)
                {
                    eax = g_103d3c64;
                    esi = in_esi;
                    edi = in_edi;
                }
                else
                {
                    eax = g_103d3c64;
                    if (((struct o_10016300_v3 *)eax)->f_1c != 1u)
                    {
                        esi = in_esi;
                        edi = in_edi;
                    }
                    else
                    {
                        t7 = self->f_8;
                        t8 = self->f_4;
                        arg_0x4 = xi_as_u32((float)((float)((double)((int32_t)t7))));
                        if (edx == 0)
                        {
                            ecx = (uintptr_t)self;
                            esi = in_esi;
                            edi = in_edi;
                            x1 = (double)((int32_t)t7);
                            x0 = (double)((int32_t)t8);
                        }
                        else
                        {
                            x1 = (double)((int32_t)t7);
                            x0 = (double)((int32_t)t8);
                            l_28.f_0 = in_esi;
                            t9 = ((uint32_t)((int16_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_2)) - ((uint32_t)((int16_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_2));
                            arg_0x8 = t9;
                            l_2c.f_0 = in_edi;
                            t10 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))))) - ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
                            d11 = xi_fr(pnx_fcw, x0 / ((double)((int32_t)((uint32_t)arg_0x8))));
                            arg_0x8 = t10;
                            l_30.f_0 = (uintptr_t)(&l_10);
                            t12 = ((struct o_10016300_v3 *)eax)->f_18;
                            l_34.f_0 = t12;
                            l_18.f_0 = (float)((float)((double)((float)d11)));
                            d13 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / ((double)((int32_t)((uint32_t)arg_0x8)))));
                            l_14.f_0 = (float)((float)d13);
                            *out_eax = eax;
                            *out_ecx = (uintptr_t)(&l_10);
                            *out_edx = t12;
                            t14 = XI_CALL_AT(-44, (uintptr_t)g_103293e4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)(&l_10));
                            t15 = (*out_ecx);
                            t16 = (*out_edx);
                            l_30.f_0 = 0x20u;
                            *out_ecx = t15;
                            *out_edx = t16;
                            t17 = g_103293a0;
                            t18 = XI_CALL_AT(-44, (uintptr_t)t17, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x20u);
                            t19 = (*out_ecx);
                            t20 = (*out_edx);
                            l_30.f_0 = 0x21u;
                            arg_0x8 = t18;
                            *out_edx = t20;
                            t21 = XI_CALL_AT(-44, (uintptr_t)t17, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 1u, (uintptr_t)0x21u);
                            t22 = (*out_ecx);
                            t23 = (*out_edx);
                            l_30.f_0 = 4u;
                            l_20.f_0 = t21;
                            t24 = XI_CALL_AT(-44, (uintptr_t)t17, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 1u, (uintptr_t)4u);
                            t25 = g_10456a7c;
                            arg_0x4 = t24;
                            if (t25 != 3u)
                            {
                                eax = t24;
                                ebx = t21;
                                edi = t18;
                            }
                            else
                            {
                                arg_0x8 = 0u;
                                l_20.f_0 = 0u;
                                arg_0x4 = 0u;
                                eax = 0u;
                                ebx = 0u;
                                edi = 0u;
                                loc_20 = 0u;
                            }
                            t26 = ((*((uint32_t *)&l_10.p_8)) - ((uint32_t)edi * 2u)) - l_10.f_0;
                            l_1c.f_0 = t26;
                            t27 = (((*((uint32_t *)&l_10.p_c)) - ((uint32_t)ebx * 2u)) - (*((uint32_t *)&l_10.p_4))) - (uint32_t)eax;
                            t28 = l_28.f_0;
                            t29 = l_2c.f_0;
                            d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t26)) * ((double)l_18.f_0)) + ((double)((int32_t)l_10.f_0))) + ((double)((int32_t)arg_0x8)));
                            arg_0x8 = t27;
                            ecx = (uint32_t)ebx * 2u;
                            edx = t27;
                            esi = t28;
                            edi = t29;
                            x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)l_14.f_0)) + ((double)((int32_t)(*((uint32_t *)&l_10.p_4))))) + ((double)((int32_t)arg_0x4))) + ((double)((int32_t)loc_20)));
                            x0 = d30;
                        }
                        *out_ecx = ecx;
                        *out_edx = edx;
                        xi_fpush(pnx_st, pnx_top, x1);
                        t31 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                        t32 = (*out_ecx);
                        t33 = (uint32_t)(*out_edx);
                        l_28.f_0 = t31;
                        *out_edx = t33;
                        xi_fpush(pnx_st, pnx_top, x0);
                        t34 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                        t35 = (*out_edx);
                        l_2c.f_0 = t34;
                        t36 = XI_CALL_AT(-36, (uintptr_t)c_10009770, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t34, (uintptr_t)l_28.f_0);
                        eax = t36;
                    }
                }
            }
        }
    }
L_1012488f:;
    *out_esi = esi;
    *out_edi = edi;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_CTkMouse_SetMousePoint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMouse_CTkMouse_SetMousePoint((struct o_10124700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
