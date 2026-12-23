/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_KzOSM_IsDistortion_1002a040.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t KzOSM_KzOSM_IsDistortion(struct KzOSM *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (self->field_0x8);
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = pnx_gcall_at(pnx_esp, 0x10030bd0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
