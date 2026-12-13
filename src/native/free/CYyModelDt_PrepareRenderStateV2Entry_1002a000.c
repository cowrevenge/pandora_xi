/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModelDt_PrepareRenderStateV2Entry_1002a000.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

void CYyModelDt_PrepareRenderStateV2Entry(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(self + (8));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), 0u);
    t3 = in_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1002dc10u)(arg1, arg2, arg3, arg4, arg5, arg6);
    t5 = in_edx;
    *out_edx = t5;
    return;
}
