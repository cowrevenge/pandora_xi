/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_wraps_IsGlobalNonzero_c_10087770.h"
#include "XiSkeletonActor_fn_10087670_10087670.h"

uint32_t CXiSkeletonActor_wraps_IsGlobalNonzero_c(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t t1;

    t1 = XiSkeletonActor_fn_10087670();
    if ((uint8_t)t1 != 0u) goto L_10087780;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return 0u;
L_10087780: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)(XI_GLOBAL(uint32_t, 0x10480810u)) * (double)(XI_GLOBAL(uint32_t, 0x1032a22cu))));
    return 0u;
    return 0u;
}
