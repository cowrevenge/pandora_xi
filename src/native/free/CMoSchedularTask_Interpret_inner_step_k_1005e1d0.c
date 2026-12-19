/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_inner_step_k_1005e1d0.h"

uint32_t CMoSchedularTask_Interpret_inner_step_k(unsigned char *self)
{
uint32_t v = xi_ld32(self + (0));

    if ((uint8_t)v == 0u)
    {
        return 0u;
    }

    return (uint32_t)(uintptr_t)(((v >> 6) & 0x7Cu) + (uint32_t)(uintptr_t)(self));
    return 0u;
}
