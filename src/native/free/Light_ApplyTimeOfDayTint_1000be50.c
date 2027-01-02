/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000be50 */
#define XI_TYPED
#include "Light_ApplyTimeOfDayTint_1000be50.h"
#include "GammaRamp_GetChannelSamples_10017100.h"

uint32_t Light_ApplyTimeOfDayTint(uint32_t pnx_entry, struct o_1000be50_1 *self, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    double loc_10_f;
    uintptr_t t1;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1000be50_1 *)(*out_ecx));
            goto E_1000be60;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1000be50_1 *)(*out_ecx));
            goto E_1000be7a;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1000be50_1 *)(*out_ecx));
            goto E_1000be92;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1000be50_1 *)(*out_ecx));
            goto E_1000bea6;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1000be50_1 *)(*out_ecx));
            goto E_1000beb6;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1000be50_1 *)(*out_ecx));
            loc_10_f = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1000bef4;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1000be50_1 *)(*out_ecx));
            loc_10_f = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1000bef7;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1000be50_1 *)(*out_ecx));
            loc_10_f = l_10.f_0;
            goto E_1000bf06;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1000be50_1 *)(*out_ecx));
            loc_10_f = l_10.f_0;
            goto E_1000bf09;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1000be50_1 *)(*out_ecx));
            loc_10_f = l_10.f_0;
            goto E_1000bf1c;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1000be50_1 *)(*out_ecx));
            loc_10_f = l_10.f_0;
            goto E_1000bf1f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1000be50_1 *)(*out_ecx));
            goto E_1000bf27;
        default:
            break;
    }
    if (g_10456a7c == 0)
    {
        eax = g_10456a7c;
        goto L_1000bf27;
    }
E_1000be60:;
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    t1 = GammaRamp_GetChannelSamples((struct o_10017100_0 *)(&self->a_1f4[0]), &l_8, &l_4, (uintptr_t)(&l_c), pnx_st, pnx_top, pnx_fcw);
    eax = t1;
E_1000be7a:;
    d2 = (double)((struct o_1000be50_4 *)arg_0x4)->f_4;
    if (!(d2 < ((double)g_10329a34)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_10329a34, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1000bf27;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_10329a34, (*pnx_top), 0u, (uint32_t)in_fswx));
    ecx = (uintptr_t)((struct o_1000be50_4 *)arg_0x4);
E_1000be92:;
    d3 = (double)((struct o_1000be50_v31 *)ecx)->f_8;
    if (!(d3 < ((double)g_10329a34)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_10329a34, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1000bf27;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_10329a34, (*pnx_top), 0u, (uint32_t)in_fswx));
E_1000bea6:;
    d4 = (double)((struct o_1000be50_v36 *)ecx)->f_c;
    if (!(d4 < ((double)g_10329a34)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_10329a34, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1000bf27;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_10329a34, (*pnx_top), 0u, (uint32_t)in_fswx));
E_1000beb6:;
    d5 = xi_fr(pnx_fcw, ((double)l_c.f_0) * ((double)((struct o_1000be50_v41 *)ecx)->f_4));
    arg_0x4 = xi_as_u32((float)((float)d5));
    ((struct o_1000be50_v41 *)ecx)->f_4 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)((struct o_1000be50_v41 *)ecx)->f_8));
    ((struct o_1000be50_v41 *)ecx)->f_8 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, ((double)l_4.f_0) * ((double)((struct o_1000be50_v41 *)ecx)->f_c));
    l_10.f_0 = (float)((float)((double)((float)d7)));
    ((struct o_1000be50_v41 *)ecx)->f_c = (float)((float)d7);
    d8 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d8, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d8, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
        loc_10_f = (double)((float)d7);
        x0 = d6;
    }
    else
    {
        eax = xi_fsw(d8, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x100u;
        loc_10_f = (double)((float)d7);
        x0 = d6;
    E_1000bef4:;
        ((struct o_1000be50_v51 *)ecx)->f_4 = 0x3f800000u;
    }
E_1000bef7:;
    if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
    }
    else
    {
        eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
    E_1000bf06:;
        ((struct o_1000be50_v55 *)ecx)->f_8 = 0x3f800000u;
    }
E_1000bf09:;
    if ((xi_fsw(loc_10_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_10_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
    }
    else
    {
        eax = xi_fsw(loc_10_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
    E_1000bf1c:;
        ((struct o_1000be50_v59 *)ecx)->f_c = 0x3f800000u;
    }
E_1000bf1f:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1000bf27:;
E_1000bf27:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Light_ApplyTimeOfDayTint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) Light_ApplyTimeOfDayTint(((a0) == 0x1000be60u ? 1u : (a0) == 0x1000be7au ? 2u : (a0) == 0x1000be92u ? 3u : (a0) == 0x1000bea6u ? 4u : (a0) == 0x1000beb6u ? 5u : (a0) == 0x1000bef4u ? 6u : (a0) == 0x1000bef7u ? 7u : (a0) == 0x1000bf06u ? 8u : (a0) == 0x1000bf09u ? 9u : (a0) == 0x1000bf1cu ? 10u : (a0) == 0x1000bf1fu ? 11u : (a0) == 0x1000bf27u ? 12u : 0u), (struct o_1000be50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
