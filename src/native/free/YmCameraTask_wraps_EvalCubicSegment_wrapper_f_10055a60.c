/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_10055a60.h"

void YmCameraTask_wraps_EvalCubicSegment_wrapper_f(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10063a60u)(arg1, arg2);
    t2 = machine_edx;
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10063a60u)(arg1, arg3);
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10063a60u)(arg1, arg4);
    return;
}
