/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_inner_step_a_1005e720.h"

void CMoSchedularTask_Interpret_inner_step_a(unsigned char *self, uint32_t arg)
{
    uint32_t addr = 0u;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u));
    const uint32_t old = xi_ld32(XI_PTR(unsigned char *, addr) + (0));
    const uint32_t bit = (arg & 1u) << 4;

    xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)((old & 0xFFFFFFEFu) | bit));
}
