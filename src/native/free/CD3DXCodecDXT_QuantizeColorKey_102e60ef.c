/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e60ef */
#define XI_TYPED
#include "CD3DXCodecDXT_QuantizeColorKey_102e60ef.h"

uintptr_t CD3DXCodecDXT_QuantizeColorKey(struct o_102e60ef_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax = 0u;
    double x0;
    if (self->f_4 == 0x32545844u)
    {
        goto L_102e6111;
    }
    eax = self->f_4;
    if (eax == 0x33545844u)
    {
        goto L_102e6111;
    }
    x0 = (double)g_10329a20;
L_102e6117:;
    self->f_106c = (float)((float)x0);
    d1 = xi_fr(pnx_fcw, 1.0 / ((double)self->f_106c));
    self->f_1070 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_1c) * ((double)g_10346164)) + ((double)g_10329a08)));
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)xi_fist32(pnx_fcw, d2)))) * ((double)g_1034617c));
    self->f_1c = (float)((float)d3);
    d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_20) * ((double)g_10346160)) + ((double)g_10329a08)));
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)xi_fist32(pnx_fcw, d4)))) * ((double)g_10346178));
    self->f_20 = (float)((float)d5);
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_24) * ((double)g_10346164)) + ((double)g_10329a08)));
    d7 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)xi_fist32(pnx_fcw, d6)))) * ((double)g_1034617c));
    self->f_24 = (float)((float)d7);
    d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_106c) * ((double)self->f_28)) + ((double)g_10329a08)));
    d9 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)xi_fist32(pnx_fcw, d8)))) * ((double)self->f_1070));
    self->f_28 = (float)((float)d9);
    return (uintptr_t)self;
L_102e6111:;
    x0 = (double)g_1033678c;
    goto L_102e6117;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecDXT_QuantizeColorKey(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CD3DXCodecDXT_QuantizeColorKey((struct o_102e60ef_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
