/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100877b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_wraps_IsGlobalNonzero_a_100877b0.h"
#include "XiSkeletonActor_fn_10087670_10087670.h"

uint32_t CXiSkeletonActor_wraps_IsGlobalNonzero_a(uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = XiSkeletonActor_fn_10087670();
    if ((uint8_t)t1 != 0u) goto L_100877c6;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return 0u;
L_100877c6: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int64_t)cow_i64((XI_GLOBAL(uint32_t, 0x10480818u)), 0u) * (double)(XI_GLOBAL(float, 0x1032a22cu))));
    return 0u;
    return 0u;
}
