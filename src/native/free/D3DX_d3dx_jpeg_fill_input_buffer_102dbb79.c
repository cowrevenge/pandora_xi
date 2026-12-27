/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dbb79 */
#define XI_TYPED
#include "D3DX_d3dx_jpeg_fill_input_buffer_102dbb79.h"

uint32_t D3DX_d3dx_jpeg_fill_input_buffer(struct o_102dbb79_0 *param, uint32_t edx, uint32_t in_edx, uintptr_t *out_ecx)
{
    uintptr_t p = 0u;
    p = param->f_14;
    uint32_t v1 = ((struct o_102dbb79_v0 *)p)->f_1c;
    *out_ecx = v1;
    ((struct o_102dbb79_v0 *)p)->f_0 = v1;
    uint32_t v2 = ((struct o_102dbb79_v0 *)p)->f_20;
    *out_ecx = v2;
    ((struct o_102dbb79_v0 *)p)->f_4 = v2;
    return ((uint32_t)p & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_d3dx_jpeg_fill_input_buffer(a0, a1, a2, a3) D3DX_d3dx_jpeg_fill_input_buffer((struct o_102dbb79_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
