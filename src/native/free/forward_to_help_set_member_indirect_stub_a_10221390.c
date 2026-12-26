/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_help_set_member_indirect_stub_a_10221390.h"
#include "help_set_member_indirect_10220e70.h"

uint32_t forward_to_help_set_member_indirect_stub_a(unsigned char *self, uint32_t param2)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t new_self = 0u;
new_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u));
    return (help_set_member_indirect(XI_CAST(uint32_t *, new_self), param2, &pnx_callee_eax), pnx_callee_eax);
    return 0u;
}
