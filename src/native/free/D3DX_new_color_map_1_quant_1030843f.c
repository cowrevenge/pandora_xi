/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030843f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_new_color_map_1_quant_1030843f.h"

uint32_t D3DX_new_color_map_1_quant(uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x2du));
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
