/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c7986.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_set_dictionary_102c7986.h"

void inflate_set_dictionary(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi)
{
uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    pnx_gcall(0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = arg3 + xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t2));
    return;
}
