/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005edc0 */
#define XI_TYPED
#include "PathDriveActorTask_fn_1005edc0_1005edc0.h"
#include "fn_10026e90_10026e90.h"

void PathDriveActorTask_fn_1005edc0(struct o_1005edc0_0 *self, uintptr_t arg1, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    uintptr_t reg_edx = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t t1;
    *out_eax = arg1;
    t1 = fn_10026e90((struct o_10026e90_0 *)(&self->f_44), (struct o_10026e90_1 *)arg1, &reg_edx);
    d2 = (double)self->f_44;
    if ((xi_fsw(d2, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d2, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d2, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        d3 = xi_fr(pnx_fcw, ((double)self->f_44) - ((double)g_10329d2c));
        self->f_44 = (float)((float)d3);
    }
    d4 = (double)self->f_44;
    if (!(d4 < ((double)g_10329d28)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        d5 = xi_fr(pnx_fcw, ((double)self->f_44) + ((double)g_10329d2c));
        self->f_44 = (float)((float)d5);
    }
    d6 = (double)self->f_48;
    if ((xi_fsw(d6, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d6, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        d7 = xi_fr(pnx_fcw, ((double)self->f_48) - ((double)g_10329d2c));
        self->f_48 = (float)((float)d7);
    }
    d8 = (double)self->f_48;
    if (!(d8 < ((double)g_10329d28)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        d9 = xi_fr(pnx_fcw, ((double)self->f_48) + ((double)g_10329d2c));
        self->f_48 = (float)((float)d9);
    }
    d10 = (double)self->f_4c;
    if ((xi_fsw(d10, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d10, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d10, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        d11 = xi_fr(pnx_fcw, ((double)self->f_4c) - ((double)g_10329d2c));
        self->f_4c = (float)((float)d11);
    }
    d12 = (double)self->f_4c;
    if (d12 < ((double)g_10329d28))
    {
        d13 = xi_fr(pnx_fcw, ((double)self->f_4c) + ((double)g_10329d2c));
        self->f_4c = (float)((float)d13);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_fn_1005edc0(a0, a1, a2, a3, a4, a5, a6, a7) PathDriveActorTask_fn_1005edc0((struct o_1005edc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))
