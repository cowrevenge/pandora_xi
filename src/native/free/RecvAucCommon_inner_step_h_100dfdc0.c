/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfdc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvAucCommon_inner_step_h_100dfdc0.h"
#include "RecvAucCommon_inner_step_a_shared_step_a_100dfda0.h"

uint32_t RecvAucCommon_inner_step_h(uint32_t arg0, uint32_t arg1)
{
uint32_t first = (uint32_t)(arg0 + 0x2CC64u);
    uint32_t callee_eax = (RecvAucCommon_inner_step_a_shared_step_a(first, arg1), 0u);
    return (callee_eax & 0xFFFFFF00u) | 1u;
    return 0u;
}
