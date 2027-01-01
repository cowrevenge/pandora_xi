/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d6203 */
#define XI_TYPED
#include "WithinEpsilon_102d6203.h"

uint32_t WithinEpsilon(uintptr_t in_eax, uint32_t in_fswx, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    uint32_t eax;
    double x0;
    d1 = xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)arg_0x8));
    if (!(((double)g_10345db4) <= d1))
    {
        x0 = xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)arg_0x8));
        goto L_102d622b;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_10345db4, d1, (*pnx_top), 1u, in_fswx));
    x0 = xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)arg_0x8));
    if (!(x0 <= ((double)g_10340be8)))
    {
        goto L_102d622d;
    }
    return 1u;
L_102d622b:;
L_102d622d:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WithinEpsilon(a0, a1, a2, a3, a4, a5, a6, a7) WithinEpsilon((uintptr_t)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (a7))
