/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087480 */
#define XI_TYPED
#include "AtelIdle_do_sys_get_frame_delta_clamped_10087480.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t AtelIdle_do_sys_get_frame_delta_clamped(uint32_t pnx_entry, void *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6653 l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    double d11;
    double d12;
    double d13;
    double d7;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    double loc_c_f;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10087495;
        case 2:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100874af;
        case 3:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100874b7;
        case 4:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100874be;
        case 5:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100874e3;
        case 6:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100874ed;
        case 7:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100874fa;
        case 8:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10087509;
        case 9:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10087512;
        case 10:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1008751c;
        case 11:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10087526;
        case 12:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10087559;
        case 13:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10087568;
        case 14:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10087571;
        case 15:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10087580;
        case 16:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10087586;
        case 17:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1008758a;
        case 18:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1008759f;
        case 19:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100875ad;
        case 20:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100875b4;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_100875b4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
E_10087495:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t4 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    if (((int32_t)((uint8_t)g_10487e54.f_0_4)) <= ((int32_t)t8))
    {
        eax = t8;
    E_100874b7:;
        g_10487e54.f_0_1 = (uint8_t)0u;
    }
    else
    {
        eax = t8;
    E_100874af:;
        g_10487e54.f_0_1 = (uint8_t)((uint8_t)(g_10487e54.f_0_1 - ((uint8_t)eax)));
    }
E_100874be:;
    t9 = ((struct o_10087480_v139 *)esi)->f_4;
    t10 = ((struct o_10087480_v139 *)esi)->f_c;
    eax = t10;
    edx = (uintptr_t)(&g_10480af0);
    ebx = (in_ebx & 0xffffff00u) | (g_10487e54.f_0_1 == 0u);
    edi = 0u;
    loc_8 = t9;
    loc_4 = t10;
    x0 = (double)g_1032d68c;
L_100874e3:;
E_100874e3:;
    if (((struct o_100013c0_t3 *)edx)->f_0 == 0u)
    {
        ecx = ((struct o_100013c0_t3 *)edx)->f_0;
    }
    else
    {
        ecx = ((struct o_100013c0_t3 *)edx)->f_0;
    E_100874ed:;
        if (!((((struct o_10084a80_v2 *)ecx)->f_120 >> 9u) & 1u))
        {
            eax = ((struct o_10084a80_v2 *)ecx)->f_120 >> 9u;
        }
        else
        {
        E_100874fa:;
            if ((((struct o_10062900_v174 *)ecx)->f_78 & 0xff000000u) != 0x1000000u)
            {
                eax = ((struct o_10062900_v174 *)ecx)->f_78 & 0xff000000u;
            }
            else
            {
                eax = ((struct o_10062900_v174 *)ecx)->f_78 & 0xff000000u;
            E_10087509:;
                if (((struct o_10084400_v0 *)ecx)->f_ee == 3u)
                {
                E_10087512:;
                    if (((struct o_1004e8d0_v14810 *)ecx)->f_a0 == 0u)
                    {
                        eax = ((struct o_1004e8d0_v14810 *)ecx)->f_a0;
                    }
                    else
                    {
                        eax = ((struct o_1004e8d0_v14810 *)ecx)->f_a0;
                    E_1008751c:;
                        if (((struct o_10082c80_v203 *)eax)->f_b2 == 0u)
                        {
                        E_10087526:;
                            d11 = xi_fr(pnx_fcw, ((double)((struct o_10087480_v158 *)ecx)->f_c) - cow_bits2f(loc_4));
                            d12 = xi_fr(pnx_fcw, ((double)((struct o_10087480_v158 *)ecx)->f_4) - cow_bits2f(loc_8));
                            d13 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * d11) + xi_fr(pnx_fcw, d12 * d12)));
                            if ((xi_fsw(d13, (double)g_1032a3a0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
                            {
                                eax = xi_fsw(d13, (double)g_1032a3a0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                            }
                            else
                            {
                                eax = xi_fsw(d13, (double)g_1032a3a0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                                loc_c_f = d13;
                            E_10087559:;
                                if ((xi_fsw(loc_c_f, x0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
                                {
                                    eax = xi_fsw(loc_c_f, x0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                                }
                                else
                                {
                                    eax = xi_fsw(loc_c_f, x0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                                E_10087568:;
                                    edi = (uint32_t)ecx + 0x74u;
                                    x0 = loc_c_f;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
E_10087571:;
    if (((int32_t)((uint32_t)edx + 4u)) < (uintptr_t)(&g_10482ef0))
    {
        edx = (uint32_t)edx + 4u;
        goto L_100874e3;
    }
    edx = (uint32_t)edx + 4u;
E_10087580:;
    if (edi == 0u)
    {
        goto L_100875ad;
    }
E_10087586:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_100875b4;
    }
E_1008758a:;
    *out_ebx = ebx;
    *out_edx = (uint32_t)edx;
    t14 = XI_CALL_AT(-24, (uintptr_t)c_1007bf30, 0x7u, (uintptr_t)eax, (uintptr_t)(*out_ecx), (uintptr_t)((uint32_t)(*out_edx)), 5u, (uintptr_t)edi, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)1u);
    t15 = (uint32_t)(*out_edx);
    if (t14 == 0)
    {
        eax = t14;
        edx = t15;
        goto L_100875b4;
    }
    eax = t14;
    edx = t15;
E_1008759f:;
    g_10487e54.f_0_1 = (uint8_t)0x96u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return eax;
L_100875ad:;
E_100875ad:;
    g_10487e54.f_0_1 = (uint8_t)0u;
L_100875b4:;
E_100875b4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_do_sys_get_frame_delta_clamped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a14) AtelIdle_do_sys_get_frame_delta_clamped(((a0) == 0x10087495u ? 1u : (a0) == 0x100874afu ? 2u : (a0) == 0x100874b7u ? 3u : (a0) == 0x100874beu ? 4u : (a0) == 0x100874e3u ? 5u : (a0) == 0x100874edu ? 6u : (a0) == 0x100874fau ? 7u : (a0) == 0x10087509u ? 8u : (a0) == 0x10087512u ? 9u : (a0) == 0x1008751cu ? 10u : (a0) == 0x10087526u ? 11u : (a0) == 0x10087559u ? 12u : (a0) == 0x10087568u ? 13u : (a0) == 0x10087571u ? 14u : (a0) == 0x10087580u ? 15u : (a0) == 0x10087586u ? 16u : (a0) == 0x1008758au ? 17u : (a0) == 0x1008759fu ? 18u : (a0) == 0x100875adu ? 19u : (a0) == 0x100875b4u ? 20u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
