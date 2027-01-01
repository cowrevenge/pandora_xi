/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100685c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_copy_100685c0.h"

uint32_t script_value_copy(uint32_t *param_1, uint32_t *param_2)
{
    uint32_t t1;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2)))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u), (uint32_t)(t1));
    return (uint32_t)(uintptr_t)(param_1);
}
