/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dbb79.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_d3dx_jpeg_fill_input_buffer_102dbb79.h"

uint32_t D3DX_d3dx_jpeg_fill_input_buffer(uint32_t *param, uint32_t edx, uint32_t in_edx, uint32_t *out_ecx)
{
    uint32_t p = 0u;
p = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param) + 20u))));
    const uint32_t v1 = xi_ld32(XI_PTR(unsigned char *, p) + (28));
    *out_ecx = v1;
    xi_st32(XI_PTR(unsigned char *, p) + (0), (uint32_t)(v1));

    const uint32_t v2 = xi_ld32(XI_PTR(unsigned char *, p) + (32));
    *out_ecx = v2;
    xi_st32(XI_PTR(unsigned char *, p) + (4), (uint32_t)(v2));

    /* edx is never written by the original, so leave in_edx alone. */
    return (p & 0xFFFFFF00u) | 1u;
    return 0u;
}
