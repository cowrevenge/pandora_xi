/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100673c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDebug_forward_helper_100673c0.h"
#include "gcPMsgDebug_forward_helper_inner_step_10065e80.h"

uint32_t gcPMsgDebug_forward_helper(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
return (uint32_t)(uintptr_t)(gcPMsgDebug_forward_helper_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), 0u, 0u, in_edx, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_edx));
    return 0u;
}
