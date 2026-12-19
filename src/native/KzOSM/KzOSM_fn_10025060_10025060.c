/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10025060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_10025060_10025060.h"
#include "CYyModelDt_PrepareRenderStateSimple_100231c0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t KzOSM_fn_10025060(struct KzOSM *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (self->field_0x8);
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    t4 = (CYyModelDt_PrepareRenderStateSimple(t2, arg1, arg2, arg3, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
