/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Task_logic_small_10074870.h"

uint32_t Task_logic_small(unsigned char *self, uint32_t arg, uint32_t *out_edx)
{
const uint32_t old = xi_ld32(self + (40));

    if (old != 0u)
    {
        *out_edx = arg;
        xi_st32(XI_PTR(unsigned char *, arg) + (40), (uint32_t)(old));
        xi_st32(self + (40), (uint32_t)(arg));
        return old;
    }

    xi_st32(self + (40), (uint32_t)(arg));
    return arg;
    return 0u;
}
