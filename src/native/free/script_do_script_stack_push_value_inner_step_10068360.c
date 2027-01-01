/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_stack_push_value_inner_step_10068360.h"

uint32_t script_do_script_stack_push_value_inner_step(uint32_t *param_1, uint32_t param_2)
{
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)), (uint32_t)(param_2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u), (uint32_t)(3u));
    return (uint32_t)(uintptr_t)(param_1);
}
