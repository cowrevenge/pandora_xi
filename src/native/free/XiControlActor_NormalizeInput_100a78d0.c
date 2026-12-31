/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a78d0 */
#define XI_TYPED
#include "XiControlActor_NormalizeInput_100a78d0.h"

uintptr_t XiControlActor_NormalizeInput(struct o_100a78d0_0 *self, float *arg2, uint32_t in_eax, uint32_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    XI_ENTER
    double d1;
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d8;
    uintptr_t eax;
    float *esi;
    struct o_100a78d0_v16 *t6;
    uintptr_t t7;
    uint32_t t9;
    double x0;
    double x1;
    d1 = (double)(*((float *)arg_0x4));
    d2 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*arg2)) * ((double)(*arg2))) + xi_fr(pnx_fcw, d1 * d1))));
    if (!(d2 < ((double)g_1032a42c)))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_1032a42c, (*pnx_top), 1u, in_fswx));
        esi = ((float *)arg_0x4);
        x0 = d2;
        x1 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_1032a42c, (*pnx_top), 1u, in_fswx));
        esi = ((float *)arg_0x4);
        x0 = d2;
        x1 = (double)g_103295d8;
    }
    d3 = xi_fr(pnx_fcw, x1 * ((double)(*esi)));
    *esi = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, x1 * ((double)(*arg2)));
    *arg2 = (float)((float)d4);
    if ((xi_fsw(x0, (double)g_1032c9a4, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_1032c9a4, (*pnx_top), 1u, in_fswx) & 0x4100u;
        d5 = (double)g_1032a3e0;
        arg_0x4 = 0x3eaaaaabu;
        if ((xi_fsw(x0, d5, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            arg_0x4 = 0u;
        }
    }
    else
    {
        arg_0x4 = 0x3f800000u;
    }
    *out_eax = (uintptr_t)self->f_0;
    t6 = self->f_0;
    t7 = XI_CALL_AT(0, (uintptr_t)t6->f_338, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
    }
    else
    {
        eax = t7;
        d8 = (double)xi_as_f32((uint32_t)arg_0x4);
        if ((xi_fsw(d8, (double)g_1032a84c, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d8, (double)g_1032a84c, (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d8, (double)g_1032a84c, (*pnx_top), 0u, in_fswx) & 0x4100u;
            arg_0x4 = 0x3eaaaaabu;
        }
    }
    t9 = (uint32_t)arg_0x4;
    d10 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)(*esi)));
    *esi = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)(*arg2)));
    *arg2 = (float)((float)d11);
    self->f_594 = t9;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_NormalizeInput(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) XiControlActor_NormalizeInput((struct o_100a78d0_0 *)(uintptr_t)(a0), (float *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9))))
