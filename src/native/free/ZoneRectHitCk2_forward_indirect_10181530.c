/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneRectHitCk2_forward_indirect_10181530.h"
#include "ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr_10175e50.h"

uint32_t ZoneRectHitCk2_forward_indirect(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
return (uint32_t)(uintptr_t)(ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34330u), arg_0x4, arg_0x8, 0u, 0u, 0u, in_edx, 0u, 0u, pnx_esp, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx));
    return 0u;
}
