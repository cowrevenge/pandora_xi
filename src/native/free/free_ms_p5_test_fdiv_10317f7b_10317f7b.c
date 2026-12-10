/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317f7b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ms_p5_test_fdiv_10317f7b_10317f7b.h"

uint32_t free_ms_p5_test_fdiv_10317f7b(uint32_t pnx_entry, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
double d1;
    ;
    switch (pnx_entry)
    {
    case 0x10317fb0u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10317fb0;
    case 0x10317fb5u: *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10317fb5;
    default: break;
    }
E_10317f7b:
    d1 = xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1034a2c8u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1034a2c8u)) / (XI_GLOBAL(uint32_t, 0x1034a2d0u))) * (XI_GLOBAL(uint32_t, 0x1034a2d0u))));
    if (!(d1 > (XI_GLOBAL(uint32_t, 0x1034a1e0u)))) goto L_10317fb5;
E_10317fb0:
    return 1u;
L_10317fb5: ;
E_10317fb5:
    return 0u;
    return 0u;
}
