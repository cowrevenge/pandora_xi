/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ease_curve_evaluate_10055ad0.h"

uint32_t ease_curve_evaluate(uint32_t arg2, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d4;
    uint32_t t3;
    double x0;
    d1 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032a3b0u)));
    d2 = (double)arg_0x4;
    arg_0x4 = (float)((float)d1);
    if (arg2 - 1u > 3u)
    {
        x0 = d2;
        goto L_10055b78;
    }
    x0 = d2;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10055b7cu + arg2 * 4u - 4u));
    switch (t3 - XI_RD)
    {
    case 0x10055af7u: goto L_10055af7;
    case 0x10055b06u: goto L_10055b06;
    case 0x10055b1bu: goto L_10055b1b;
    case 0x10055b58u: goto L_10055b58;
    default: XI_TRAP(0x10055af0u, "switch");
    }
    return 0u;
L_10055af7: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u))))));
    return 0u;
L_10055b06: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1032a100u)) - xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)))))));
    return 0u;
L_10055b1b: ;
    d4 = (double)arg_0x4;
    if ((xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        x0 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        goto L_10055b4f;
    }
    x0 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1032ab90u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * (XI_GLOBAL(uint32_t, 0x1032ab90u)))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
    return 0u;
L_10055b4f: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
    return 0u;
L_10055b58: ;
    x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))) * (XI_GLOBAL(uint32_t, 0x1032ab90u))) + (XI_GLOBAL(uint32_t, 0x1032ab90u))));
L_10055b78: ;
    xi_fpush(pnx_st, pnx_top, x0);
    return 0u;
    return 0u;
}
