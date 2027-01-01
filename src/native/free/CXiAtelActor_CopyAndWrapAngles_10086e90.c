/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10086e90 */
#define XI_TYPED
#include "CXiAtelActor_CopyAndWrapAngles_10086e90.h"
#include "fn_10026e90_10026e90.h"

uint32_t CXiAtelActor_CopyAndWrapAngles(struct o_10086e90_0 *self, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_eax = (uintptr_t)(&self->a_0[3].f_4);
    *out_ecx = (uintptr_t)(&self->a_c4[0]);
    *out_edx = in_edx;
    t1 = fn_10026e90((struct o_10026e90_0 *)(&self->a_c4[0]), (struct o_10026e90_1 *)(&self->a_0[3].f_4), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = fn_10026e90((struct o_10026e90_0 *)(&self->a_44_16[0]), (struct o_10026e90_1 *)(&self->a_44_16[0]), out_edx);
    d5 = (double)self->a_44_16[0].f_0;
    if ((xi_fsw(d5, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d5, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d5, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        d6 = xi_fr(pnx_fcw, ((double)self->a_44_16[0].f_0) - ((double)g_10329d2c));
        self->a_44_16[0].f_0 = (float)((float)d6);
    }
    d7 = (double)self->a_44_16[0].f_0;
    if (!(d7 < ((double)g_10329d28)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        d8 = xi_fr(pnx_fcw, ((double)self->a_44_16[0].f_0) + ((double)g_10329d2c));
        self->a_44_16[0].f_0 = (float)((float)d8);
    }
    d9 = (double)self->f_48_4;
    if ((xi_fsw(d9, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d9, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d9, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        d10 = xi_fr(pnx_fcw, ((double)self->f_48_4) - ((double)g_10329d2c));
        self->f_48_4 = (float)((float)d10);
    }
    d11 = (double)self->f_48_4;
    if (!(d11 < ((double)g_10329d28)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        d12 = xi_fr(pnx_fcw, ((double)self->f_48_4) + ((double)g_10329d2c));
        self->f_48_4 = (float)((float)d12);
    }
    d13 = (double)self->f_4c_4;
    if ((xi_fsw(d13, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d13, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d13, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        d14 = xi_fr(pnx_fcw, ((double)self->f_4c_4) - ((double)g_10329d2c));
        self->f_4c_4 = (float)((float)d14);
    }
    d15 = (double)self->f_4c_4;
    if (!(d15 < ((double)g_10329d28)))
    {
        eax = ((eax & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx))) & 0xffffff00u;
    }
    else
    {
        eax = ((eax & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx))) & 0xffffff00u;
        d16 = xi_fr(pnx_fcw, ((double)self->f_4c_4) + ((double)g_10329d2c));
        self->f_4c_4 = (float)((float)d16);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_CopyAndWrapAngles(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CXiAtelActor_CopyAndWrapAngles((struct o_10086e90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
