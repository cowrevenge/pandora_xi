/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_stack_pop_value_10069d30.h"

uint32_t script_stack_pop_value(unsigned char *self)
{
uint32_t t1;

    t1 = xi_ld32(self + (512)) - 1u;
    xi_st32(self + (512), (uint32_t)(t1));
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t1 * 8u);
    return 0u;
}
