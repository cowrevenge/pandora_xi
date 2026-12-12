/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101039f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTimeNowGet_wrapper_101039f0.h"

uint32_t ntTimeNowGet_wrapper(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100dc120u)();
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t1, 0u) * (double)(XI_GLOBAL(uint32_t, 0x1032d42cu))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t (*)(void))(uintptr_t)0x10311c6cu)();
    t6 = machine_edx;
    *out_edx = t6;
    return t5 + (XI_GLOBAL(uint32_t, 0x104e0af8u));
    return 0u;
}
