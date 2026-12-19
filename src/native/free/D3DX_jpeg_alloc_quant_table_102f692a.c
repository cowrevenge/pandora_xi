/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f692a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_alloc_quant_table_102f692a.h"

void D3DX_jpeg_alloc_quant_table(uint32_t arg1, uint32_t *out_eax)
{
uint32_t t1;

    *out_eax = arg1;
    t1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4))), (uint32_t)(uintptr_t)(arg1), 0u, 0x82u);
    xi_st8(XI_PTR(unsigned char *, t1) + (128), (uint8_t)(0u));
    return;
}
