/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103194da.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_int_arg_103194da.h"

uint32_t get_int_arg(uint32_t arg1)
{
xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 4u));
    return xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (-4));
    return 0u;
}
