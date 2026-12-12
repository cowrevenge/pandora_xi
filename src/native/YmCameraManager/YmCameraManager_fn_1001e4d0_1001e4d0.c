/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_fn_1001e4d0_1001e4d0.h"

uint32_t YmCameraManager_fn_1001e4d0(struct YmCameraManager *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x10015250u)();
    t2 = in_ecx;
    t3 = machine_edx;
    t4 = ((uint32_t (*)(void))(uintptr_t)0x10015250u)();
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, atan2(-(double)xi_ldf32(XI_PTR(unsigned char *, t4) + (44)), (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (36)))));
    return t4;
    return 0u;
}
