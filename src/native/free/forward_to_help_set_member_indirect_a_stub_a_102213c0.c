/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102213c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_help_set_member_indirect_a_stub_a_102213c0.h"
#include "help_set_member_indirect_a_10220e80.h"

uint32_t forward_to_help_set_member_indirect_a_stub_a(unsigned char *self, uint32_t arg0)
{
    uint32_t new_self = 0u;
new_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u));
    return (help_set_member_indirect_a(XI_CAST(uint32_t *, new_self), arg0), 0u);
    return 0u;
}
