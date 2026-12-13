/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003d0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Smooth_1003d0b0.h"

uint32_t Smooth(uint32_t arg2, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    uint32_t t1;
    double x0;
    if (arg2 - 1u > 3u) goto L_1003d141;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1003d148u + arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1003d0c5u: goto L_1003d0c5;
    case 0x1003d0d2u: goto L_1003d0d2;
    case 0x1003d0e5u: goto L_1003d0e5;
    case 0x1003d11cu: goto L_1003d11c;
    default: XI_TRAP(0x1003d0beu, "switch");
    }
    return 0u;
L_1003d0c5: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032ab98u))))));
    return 0u;
L_1003d0d2: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1032a100u)) - xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032ab98u)))))));
    return 0u;
L_1003d0e5: ;
    d2 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032a3b0u)));
    if ((xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        x0 = xi_fr(pnx_fcw, d2 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        goto L_1003d113;
    }
    x0 = xi_fr(pnx_fcw, d2 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1032a100u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * (XI_GLOBAL(uint32_t, 0x1032ab90u)))));
    return 0u;
L_1003d113: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
    return 0u;
L_1003d11c: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1032a100u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032a3b0u))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))) * (XI_GLOBAL(uint32_t, 0x1032ab90u))) + (XI_GLOBAL(uint32_t, 0x1032ab90u)))));
    return 0u;
L_1003d141: ;
    xi_fpush(pnx_st, pnx_top, (double)arg_0x4);
    return 0u;
    return 0u;
}
