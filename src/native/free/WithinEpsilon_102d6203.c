/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6203.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WithinEpsilon_102d6203.h"

uint32_t WithinEpsilon(uint32_t in_eax, uint32_t in_fswx, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t eax;
    double x0;
    d1 = xi_fr(pnx_fcw, (double)arg_0x4 - (double)arg_0x8);
    if (!((double)(XI_GLOBAL(uint32_t, 0x10345db4u)) <= d1))
    {
        x0 = xi_fr(pnx_fcw, (double)arg_0x4 - (double)arg_0x8);
        goto L_102d622b;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x10345db4u)), d1, (*pnx_top), 1u, in_fswx);
    x0 = xi_fr(pnx_fcw, (double)arg_0x4 - (double)arg_0x8);
    if (!(x0 <= (double)(XI_GLOBAL(uint32_t, 0x10340be8u)))) goto L_102d622d;
    return 1u;
L_102d622b: ;
L_102d622d: ;
    return 0u;
    return eax;
}
