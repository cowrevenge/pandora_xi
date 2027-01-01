/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkList_OpenWindow_inner_step_101e5b80.h"

uint32_t YkWndClinkList_OpenWindow_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u), (uint32_t)(param_2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x18u), (uint32_t)(param_3));
    return param_2;
}
