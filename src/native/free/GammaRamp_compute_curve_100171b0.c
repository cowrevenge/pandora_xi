/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100171b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "GammaRamp_compute_curve_100171b0.h"
#include "free_CIpow_10312cd0_10312cd0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t GammaRamp_compute_curve(uint32_t pnx_entry, void *self, struct o_100171b0_2 *arg2, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(double *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    double l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d2;
    double d3;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    double loc_8_d;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100171ca;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100171d2;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8_d = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100171ec;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8_d = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100171ff;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8_d = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1001720a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8_d = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1001721b;
        default:
            break;
    }
    d1 = xi_fr(pnx_fcw, ((double)g_10456a9c) + ((double)xi_as_f32((uint32_t)arg_0x4)));
    if (!(d1 < ((double)g_10329a18)))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_10329a18, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d1;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_10329a18, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d1;
    E_100171ca:;
        x0 = (double)g_10329a18;
    }
E_100171d2:;
    d2 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    arg_0x4 = 0u;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
    loc_8_d = d2;
L_100171ec:;
E_100171ec:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_10329e94));
    xi_fpush(pnx_st, pnx_top, d3);
    xi_fpush(pnx_st, pnx_top, loc_8_d);
    {
        pnx_callee_eax = (*out_eax);
        t4 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t4;
    ecx = t5;
    edx = t6;
    x0 = d7;
E_100171ff:;
    *out_ecx = ecx;
    *out_edx = edx;
    d8 = xi_fr(pnx_fcw, x0 * ((double)g_10329e90));
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_1001720a:;
    *(uint16_t *)((unsigned char *)arg2 + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6)) = (uint16_t)((uint16_t)eax);
    arg_0x4 = (uint32_t)esi + 1u;
    if (((int32_t)((uint32_t)esi + 1u)) < 256)
    {
        esi = (uint32_t)esi + 1u;
        goto L_100171ec;
    }
E_1001721b:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GammaRamp_compute_curve(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) GammaRamp_compute_curve(((a0) == 0x100171cau ? 1u : (a0) == 0x100171d2u ? 2u : (a0) == 0x100171ecu ? 3u : (a0) == 0x100171ffu ? 4u : (a0) == 0x1001720au ? 5u : (a0) == 0x1001721bu ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_100171b0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
