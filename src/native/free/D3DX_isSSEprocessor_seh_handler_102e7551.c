/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7551.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_isSSEprocessor_seh_handler_102e7551.h"

uint32_t D3DX_isSSEprocessor_seh_handler(uint32_t ebp)
{
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, ebp - 0x14u));
    xi_st32(XI_PTR(unsigned char *, ebp - 0x3cu), (uint32_t)(t1));
    return 0x102e7563u;
}
