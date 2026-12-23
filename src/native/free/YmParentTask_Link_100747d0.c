/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100747d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmParentTask_Link_100747d0.h"
#include "CMoTask_Clone_shared_step_10074850.h"

void YmParentTask_Link(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    if (arg_0x4 == 0u) goto L_100747e6;
    ecx = arg_0x4;
    xi_st32(self + (16), (uint32_t)(ecx));
    arg_0x4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CMoTask_Clone_shared_step(XI_CAST(uint32_t *, ecx), in_edx); return;
    return;
L_100747e6: ;
    return;
}
