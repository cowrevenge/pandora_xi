/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f7686.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_memcpy_check_102f7686.h"

uint32_t D3DX_png_memcpy_check(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    esi = arg3;
    edi = arg2;
    ecx = arg4 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg4 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_edx = arg2;
    return arg2;
    return 0u;
}
