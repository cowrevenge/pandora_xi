/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5ec4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_out_of_memory_102f5ec4.h"

void D3DX_out_of_memory(uint32_t in_eax, uint32_t in_edx)
{
xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_eax) + (0))) + (20), (uint32_t)(0x35u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_eax) + (0))) + (24), (uint32_t)(in_edx));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_eax) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_eax) + (0))), (uint32_t)(uintptr_t)(in_eax));
    return;
}
