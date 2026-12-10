/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Help_UpdateFromFlags_inner_step_a_10221320.h"

uint32_t Help_UpdateFromFlags_inner_step_a(unsigned char *self, uint32_t arg)
{
return (uint32_t)((xi_ld32(self + (108)) & arg) != 0u);
    return 0u;
}
