/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030afcb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_idct_1x1_1030afcb.h"

uint32_t D3DX_jpeg_idct_1x1(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (80))) + (0));
    t2 = xi_ld16(XI_PTR(unsigned char *, arg3) + (0));
    t3 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (284)) + ((uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (80))) + (0)) * (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg3) + (0)) + 4u) >> 3u) & 0x3ffu) + 0x80u));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    xi_st8(XI_PTR(unsigned char *, arg5 + t4), (uint8_t)((uint8_t)t3));
    *out_edx = t4;
    ((uint32_t)((int32_t)((uint32_t)(int16_t)t1 * (uint32_t)(int16_t)t2 + 4u) >> 3u) & 0x300u) | t3; return (uint32_t)(((uint32_t)((int32_t)((uint32_t)(int16_t)t1 * (uint32_t)(int16_t)t2 + 4u) >> 3u) & 0x300u) | t3);
}
