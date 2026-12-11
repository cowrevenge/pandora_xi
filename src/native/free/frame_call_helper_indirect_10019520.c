/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "frame_call_helper_indirect_10019520.h"

uint32_t frame_call_helper_indirect(unsigned char *self, uint32_t eax, uint32_t edx, uint32_t *out_edx)
{
const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329400u));

    ((uint32_t (*)(void))(uintptr_t)target)();


    *out_edx = edx;
    xi_st32(self + (24), (uint32_t)(eax));

    return eax;
    return 0u;
}
