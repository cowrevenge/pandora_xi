/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b5d0 */
#define XI_TYPED
#include "KzQue_CheckStatus_1001b5d0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

struct o_100141c0_0 *KzQue_CheckStatus(struct o_1001b5d0_0 *self, uintptr_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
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
    double loc_4_f;
    double x0;
    double x1;
    CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    d1 = xi_fpop(pnx_st, pnx_top);
    if (self->f_8 == 1u)
    {
        eax = self->f_8 - 1u;
        loc_4_f = (double)((float)d1);
        goto L_1001b67b;
    }
    eax = self->f_8 - 1u;
    loc_4_f = (double)((float)d1);
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1001b65b;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1001b6b8;
    }
    eax = eax - 1u;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f * ((double)self->f_18)) + ((double)self->f_10));
    self->f_10 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, ((double)self->f_14) - loc_4_f);
    self->f_14 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, ((double)self->f_c) - loc_4_f);
    self->f_c = (float)((float)d4);
    if (!(d4 <= ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        x1 = d3;
        x0 = d2;
        goto L_1001b648;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
    x1 = d3;
    x0 = d2;
    d5 = (double)g_1032961c;
    self->f_8 = (uint8_t)2u;
    if ((xi_fsw(x0, d5, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        *(uint32_t *)&self->f_10 = 0x3f800000u;
    }
    return 0;
L_1001b648:;
    if (!(x1 <= ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        goto L_1001b6b6;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
    self->f_8 = (uint8_t)2u;
L_1001b6a2:;
    if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u;
        *(uint32_t *)&self->f_10 = 0x3f800000u;
    }
L_1001b6b8:;
    d9 = (double)self->f_10;
    if ((xi_fsw(d9, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d9, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1001b6d5;
    }
    *(uint32_t *)&self->f_10 = 0x3f800000u;
    return (struct o_100141c0_0 *)(intptr_t)1u;
L_1001b65b:;
    d6 = xi_fr(pnx_fcw, ((double)self->f_c) - loc_4_f);
    self->f_c = (float)((float)d6);
    if (!(d6 <= ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1001b6b8;
    }
    self->f_8 = (uint8_t)2u;
    return 0;
L_1001b67b:;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f * ((double)self->f_18)) + ((double)self->f_10));
    self->f_10 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, ((double)self->f_14) - loc_4_f);
    self->f_14 = (float)((float)d8);
    if (!(d8 <= ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d7;
        goto L_1001b6b6;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
    x0 = d7;
    self->f_8 = (uint8_t)0u;
    goto L_1001b6a2;
L_1001b6b6:;
    goto L_1001b6b8;
L_1001b6d5:;
    d10 = (double)self->f_10;
    if (d10 < ((double)g_103295d8))
    {
        *(uint32_t *)&self->f_10 = 0u;
    }
    return (struct o_100141c0_0 *)(intptr_t)1u;
    return (struct o_100141c0_0 *)XI_NARROW(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzQue_CheckStatus(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)KzQue_CheckStatus((struct o_1001b5d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
