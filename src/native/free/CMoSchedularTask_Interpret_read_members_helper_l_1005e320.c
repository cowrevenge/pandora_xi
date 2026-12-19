/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_read_members_helper_l_1005e320.h"

uint32_t CMoSchedularTask_Interpret_read_members_helper_l(unsigned char *self)
{
const uint32_t ptr = xi_ld32(self + (12));
return (uint32_t)(uintptr_t)((uint32_t)(int32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ptr) + (30)));
    return 0u;
}
