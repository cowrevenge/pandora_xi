/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100877b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_wraps_IsGlobalNonzero_a_100877b0.h"
#include "XiSkeletonActor_fn_10087670_10087670.h"

uint32_t CXiSkeletonActor_wraps_IsGlobalNonzero_a(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = XiSkeletonActor_fn_10087670();
    if ((uint8_t)t1 != 0u) goto L_100877c6;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return 0u;
L_100877c6: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int64_t)cow_i64((XI_GLOBAL(uint32_t, 0x10480818u)), 0u) * (double)(XI_GLOBAL(uint32_t, 0x1032a22cu))));
    return 0u;
    return 0u;
}
