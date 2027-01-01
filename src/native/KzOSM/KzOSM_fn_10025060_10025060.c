/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10025060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_10025060_10025060.h"
#include "CYyModelDt_PrepareRenderStateSimple_100231c0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t KzOSM_fn_10025060(struct KzOSM *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = arg2;
    { pnx_callee_eax = reg_eax; t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    *out_edx = t3;
    { reg_ecx = t2; t4 = CYyModelDt_PrepareRenderStateSimple(arg1, arg2, arg3, (uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x14u), &reg_ecx, out_edx); }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}
