/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f21af */
#define XI_TYPED
#include "Decode565_102f21af.h"

void Decode565(uintptr_t self, struct o_10026ef0_0 *in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d3;
    double d4;
    double d5;
    uint32_t t1;
    uint32_t t2;
    t1 = (uint32_t)((uint32_t)(((uint16_t)self) >> 0xbu));
    t2 = (uint32_t)((uint32_t)(((uint32_t)self >> 5u) & 0x3fu));
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_1034617c));
    d4 = (double)g_1034617c;
    in_eax->f_0 = (float)((float)d3);
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)t2)) * ((double)g_10346178));
    in_eax->f_4 = (float)((float)d5);
    in_eax->f_8 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)((uint32_t)self & 0x1fu)))) * d4));
    in_eax->f_c = (float)((float)1.0);
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Decode565(a0, a1, a2, a3, a4, a5) Decode565((uintptr_t)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
