/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029c710 */
#define XI_TYPED
#include "Sqgx_in_file_sqgxPhong_1029c710.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "sqMemPoolAlloc_10275da0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t Sqgx_in_file_sqgxPhong(uint32_t pnx_entry, void *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    uint32_t l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6653 l_c;
    uint32_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d19;
    double d5;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    double loc_14_f;
    uint32_t loc_18;
    uintptr_t loc_4;
    uint32_t loc_8;
    double loc_c_f;
    uintptr_t t1;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            goto E_1029c751;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c76e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c786;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c7b1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c7b7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c7c8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c7ce;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c7f9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c800;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c804;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c806;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c809;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c81b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14_f = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1029c835;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_20.f_0;
            goto E_1029c841;
        default:
            break;
    }
    t1 = arg_0x4;
    *out_eax = (uint32_t)t1 * (uint32_t)t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_20.f_0 = in_edi;
        l_1c.f_0 = in_ebx;
        l_18 = l_18;
        *(uint32_t *)&l_14.f_0 = *(uint32_t *)&l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (XI_AT(-52) sqMemPoolAlloc(0u, 0x2au, 1u, (uint32_t)t1 * (uint32_t)t1, (uintptr_t)(&g_103bc7b0), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_ecx = t3;
    d5 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)xi_as_f32((uint32_t)arg_0x8)));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (*out_ecx);
    if (((int32_t)t1) <= 0)
    {
        edi = t2;
        goto L_1029c841;
    }
    ecx = t7;
    ebx = t1;
    edi = t2;
    loc_4 = t2;
    loc_8 = t6;
E_1029c751:;
    d8 = (double)((float)((double)((int32_t)arg_0x4)));
    t9 = (uint32_t)(((int32_t)((uint32_t)ebx - ((uint32_t)(((int32_t)ebx) >> 0x1fu)))) >> 1u);
    eax = t9;
    edx = (uint32_t)(((int32_t)ebx) >> 0x1fu);
    ebp = -t9;
    loc_14_f = d8;
    loc_10 = ebx;
    loc_18 = -t9;
L_1029c76e:;
E_1029c76e:;
    arg_0x8 = ebp;
    d10 = xi_fr(pnx_fcw, ((double)((int32_t)loc_18)) / loc_14_f);
    d11 = (double)((float)xi_fr(pnx_fcw, d10 * d10));
    esi = 0u;
    loc_c_f = d11;
L_1029c786:;
E_1029c786:;
    d12 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) / loc_14_f);
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d12) + loc_c_f)))));
    d13 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d13, g_10340b90, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d13, g_10340b90, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1029c7b7:;
        d14 = (double)xi_as_f32((uint32_t)arg_0x4);
        if (!(d14 < g_10340b68))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, g_10340b68, (*pnx_top), 0u, in_fswx));
        E_1029c7ce:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032a378) - ((double)xi_as_f32((uint32_t)arg_0x4))) * ((double)g_10329cec));
            xi_fpush(pnx_st, pnx_top, (double)((int32_t)loc_8));
            {
                l_28.f_0 = in_esi;
                l_24.f_0 = in_ebp;
                l_20.f_0 = in_edi;
                l_1c.f_0 = in_ebx;
                l_18 = loc_18;
                *(uint32_t *)&l_14.f_0 = (uint32_t)cow_f2bits(loc_14_f);
                l_10.f_0 = loc_10;
                pnx_callee_eax = (*out_eax);
                t16 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
            }
            t17 = (*out_ecx);
            t18 = (*out_edx);
            *out_edx = t18;
            d19 = xi_fr(pnx_fcw, d15 * ((double)g_10329a20));
            xi_fpush(pnx_st, pnx_top, d19);
            t20 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t21 = (uint32_t)(*out_edx);
            if (((int32_t)t20) <= 255)
            {
                eax = t20;
                edx = t21;
            E_1029c800:;
                if (((int32_t)eax) < 0)
                {
                E_1029c804:;
                    eax = 0u;
                }
            }
            else
            {
                edx = t21;
            E_1029c7f9:;
                eax = 0xffu;
            }
        E_1029c806:;
            *(uint8_t *)(edi + esi) = (uint8_t)((uint8_t)eax);
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, g_10340b68, (*pnx_top), 0u, in_fswx));
        E_1029c7c8:;
            *(uint8_t *)(edi + esi) = (uint8_t)0xffu;
        }
    }
    else
    {
        eax = xi_fsw(d13, g_10340b90, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1029c7b1:;
        *(uint8_t *)(edi + esi) = (uint8_t)0u;
    }
E_1029c809:;
    t22 = (uint32_t)arg_0x8 + 1u;
    arg_0x8 = t22;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)ebx))
    {
        ecx = t22;
        esi = (uint32_t)esi + 1u;
        goto L_1029c786;
    }
    ecx = t22;
E_1029c81b:;
    if (loc_10 != 1u)
    {
        eax = (uint32_t)loc_10 - 1u;
        edx = loc_18 + 1u;
        edi = (uint32_t)ebx + (uint32_t)edi;
        loc_10 = (uint32_t)loc_10 - 1u;
        loc_18 = loc_18 + 1u;
        goto L_1029c76e;
    }
E_1029c835:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return loc_4;
L_1029c841:;
E_1029c841:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_in_file_sqgxPhong(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a13) Sqgx_in_file_sqgxPhong(((a0) == 0x1029c751u ? 1u : (a0) == 0x1029c76eu ? 2u : (a0) == 0x1029c786u ? 3u : (a0) == 0x1029c7b1u ? 4u : (a0) == 0x1029c7b7u ? 5u : (a0) == 0x1029c7c8u ? 6u : (a0) == 0x1029c7ceu ? 7u : (a0) == 0x1029c7f9u ? 8u : (a0) == 0x1029c800u ? 9u : (a0) == 0x1029c804u ? 10u : (a0) == 0x1029c806u ? 11u : (a0) == 0x1029c809u ? 12u : (a0) == 0x1029c81bu ? 13u : (a0) == 0x1029c835u ? 14u : (a0) == 0x1029c841u ? 15u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
