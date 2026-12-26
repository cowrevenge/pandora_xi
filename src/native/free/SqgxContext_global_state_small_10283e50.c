/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_global_state_small_10283e50.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t SqgxContext_global_state_small(uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
double d2;
    double d5;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;

    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (688));
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    t4 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    t4 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (692));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t6));
    *out_edx = t7;
    return t6;
    return 0u;
}
