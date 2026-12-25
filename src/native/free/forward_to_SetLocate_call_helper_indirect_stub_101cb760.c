/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_SetLocate_call_helper_indirect_stub_101cb760.h"
#include "SetLocate_call_helper_indirect_10017c10.h"

uint32_t forward_to_SetLocate_call_helper_indirect_stub(uint32_t *out_eax, uint32_t *out_edx)
{
const uint32_t self = (XI_GLOBAL(uint32_t, 0x10456C0Cu));

    *out_eax = (SetLocate_call_helper_indirect(self, (*out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
