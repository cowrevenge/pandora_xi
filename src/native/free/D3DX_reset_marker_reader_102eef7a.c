/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102eef7a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_reset_marker_reader_102eef7a.h"

void D3DX_reset_marker_reader(uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;

    xi_st32(XI_PTR(unsigned char *, arg1) + (196), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (124), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (376), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (400))) + (80), (uint8_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (400));
    xi_st8(XI_PTR(unsigned char *, t1) + (81), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (400))) + (88), (uint32_t)(0u));
    *out_edx = t1;
    return;
}
