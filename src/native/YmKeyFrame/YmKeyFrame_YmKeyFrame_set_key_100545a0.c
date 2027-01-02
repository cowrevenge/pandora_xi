/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100545a0 */
#define XI_TYPED
#include "YmKeyFrame_YmKeyFrame_set_key_100545a0.h"

uint32_t YmKeyFrame_YmKeyFrame_set_key(uint32_t pnx_entry, struct o_100545a0_1 *self, uint32_t arg2, uint32_t in_eax, struct o_100545a0_1 *in_ecx, struct o_10003710_t3 *in_esi, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_4;
    double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t esi;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_100545be;
        case 2:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_100545cf;
        case 3:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_100545d4;
        case 4:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_100545d6;
        case 5:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_4.f_0;
            goto E_100545e3;
        case 6:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_esi = l_4.f_0;
            goto E_100545fc;
        case 7:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10003710_t3 *)(*out_edx));
            esi = (uintptr_t)in_esi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_esi = l_4.f_0;
            goto E_1005461f;
        default:
            break;
    }
    d1 = (double)self->f_34;
    *(uint32_t *)&self->f_34 = arg2;
    d2 = (double)self->f_38;
    d3 = (double)arg_0x4;
    if (!(d2 < d3))
    {
        eax = (arg2 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, d3, (*pnx_top), 1u, in_fswx));
        edx = (uintptr_t)(&self->f_38);
        esi = (uintptr_t)(&self->p_30);
        x0 = d1;
        goto L_100545e3;
    }
    eax = (arg2 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, d3, (*pnx_top), 1u, in_fswx));
    edx = (uintptr_t)(&self->f_38);
    x0 = d1;
L_100545be:;
E_100545be:;
    if (!(((double)((struct o_100545a0_v33 *)edx)->f_0) < ((double)g_1032961c)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_100545a0_v33 *)edx)->f_0, (double)g_1032961c, (*pnx_top), 1u, in_fswx));
        esi = (uintptr_t)((struct o_100545a0_v33 *)edx);
    E_100545d4:;
        edx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_100545a0_v33 *)edx)->f_0, (double)g_1032961c, (*pnx_top), 1u, in_fswx));
        esi = (uintptr_t)((struct o_100545a0_v33 *)edx);
    E_100545cf:;
        edx = (uint32_t)edx + 8u;
    }
E_100545d6:;
    d4 = (double)arg_0x4;
    if (((double)((struct o_10005a40_v6653 *)edx)->f_0) < d4)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edx)->f_0, d4, (*pnx_top), 1u, in_fswx));
        goto L_100545be;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edx)->f_0, d4, (*pnx_top), 1u, in_fswx));
L_100545e3:;
E_100545e3:;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)((struct o_10005a40_v6653 *)esi)->f_0)) / xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edx)->f_0) - ((double)((struct o_10005a40_v6653 *)esi)->f_0)));
    if (!(d5 < ((double)g_10329a08)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_10329a08, (*pnx_top), 2u, in_fswx));
        x1 = d5;
        goto L_1005461f;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_10329a08, (*pnx_top), 2u, in_fswx));
    x1 = d5;
E_100545fc:;
    d6 = xi_fr(pnx_fcw, x1 * x1);
    d7 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_faddp(d6, d6))) * ((double)((struct o_10020ba0_v534 *)esi)->f_4)), xi_fr(pnx_fcw, ((double)((struct o_10020ba0_v534 *)edx)->f_4) * xi_fr(pnx_fcw, xi_faddp(d6, d6)))));
    self->f_34 = (float)((float)x0);
    *out_edx = (uintptr_t)((struct o_10020ba0_v534 *)edx);
    xi_fpush(pnx_st, pnx_top, d7);
    return eax;
L_1005461f:;
E_1005461f:;
    d8 = xi_fr(pnx_fcw, ((double)g_1032961c) - x1);
    d9 = xi_fr(pnx_fcw, d8 * d8);
    d10 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_faddp(d9, d9))) * ((double)((struct o_10020ba0_v534 *)edx)->f_4)), xi_fr(pnx_fcw, ((double)((struct o_10020ba0_v534 *)esi)->f_4) * xi_fr(pnx_fcw, xi_faddp(d9, d9)))));
    self->f_34 = (float)((float)x0);
    *out_edx = (uintptr_t)((struct o_10020ba0_v534 *)edx);
    xi_fpush(pnx_st, pnx_top, d10);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmKeyFrame_YmKeyFrame_set_key(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) YmKeyFrame_YmKeyFrame_set_key(((a0) == 0x100545beu ? 1u : (a0) == 0x100545cfu ? 2u : (a0) == 0x100545d4u ? 3u : (a0) == 0x100545d6u ? 4u : (a0) == 0x100545e3u ? 5u : (a0) == 0x100545fcu ? 6u : (a0) == 0x1005461fu ? 7u : 0u), (struct o_100545a0_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_100545a0_1 *)(uintptr_t)(a4), (struct o_10003710_t3 *)(uintptr_t)(a5), (a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
