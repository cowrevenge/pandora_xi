/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoResource_logic_small_10071220.h"

uint32_t CMoResource_logic_small(unsigned char *self, uint32_t arg)
{
if (arg == 0u)
    {
        return 0u;
    }

    const uint32_t value = xi_ld32(XI_PTR(unsigned char *, arg) + (20));
    xi_st32(self + (12), (uint32_t)(value));
    return value;
    return 0u;
}
