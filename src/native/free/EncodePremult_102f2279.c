/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f2279 */
#define XI_TYPED
#include "EncodePremult_102f2279.h"

uint32_t EncodePremult(struct o_10003710_v59 *self, struct o_10003710_v59 *in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t4;
    eax = (uintptr_t)in_eax;
    ecx = (uintptr_t)self;
    edx = 0x10u;
L_102f227d:;
    d1 = xi_fr(pnx_fcw, ((double)((struct o_10056850_v7 *)eax)->f_c) * ((double)((struct o_10056850_v7 *)eax)->f_0));
    ((struct o_102f2279_v3 *)ecx)->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, ((double)((struct o_10056850_v7 *)eax)->f_4) * ((double)((struct o_10056850_v7 *)eax)->f_c));
    ((struct o_102f2279_v3 *)ecx)->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, ((double)((struct o_10056850_v7 *)eax)->f_8) * ((double)((struct o_10056850_v7 *)eax)->f_c));
    ((struct o_102f2279_v3 *)ecx)->f_8 = (float)((float)d3);
    t4 = *(uint32_t *)&((struct o_10056850_v7 *)eax)->f_c;
    ((struct o_102f2279_v3 *)ecx)->f_c = t4;
    if (edx != 1u)
    {
        eax = (uintptr_t)((((struct o_10056850_v7 *)eax) + (1)));
        ecx = (uintptr_t)((((struct o_102f2279_v3 *)ecx) + (1)));
        edx = edx - 1u;
        goto L_102f227d;
    }
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EncodePremult(a0, a1, a2, a3, a4) EncodePremult((struct o_10003710_v59 *)(uintptr_t)(a0), (struct o_10003710_v59 *)(uintptr_t)(a1), (a2), (a3), (a4))
