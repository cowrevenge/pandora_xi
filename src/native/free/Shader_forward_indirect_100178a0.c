/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100178a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shader_forward_indirect_100178a0.h"
#include "Shader_forward_indirect_shared_step_10018e90.h"

void Shader_forward_indirect(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
xi_st32(self + (0), (uint32_t)(0x10329f24u));
    Shader_forward_indirect_shared_step((unsigned char *)(uintptr_t)(uintptr_t)(self + 0xcu), in_edx, pnx_esp, &pnx_callee_ecx, &pnx_callee_edx); return;
    return;
}
