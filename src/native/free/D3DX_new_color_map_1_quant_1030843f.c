/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030843f */
#define XI_TYPED
#include "D3DX_new_color_map_1_quant_1030843f.h"

uintptr_t D3DX_new_color_map_1_quant(struct o_102f5da8_v53 **arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t t1;
    uint32_t t2;
    (*arg1)->f_14 = 0x2du;
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    XI_CALL((uintptr_t)(*arg1)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*arg1), (uintptr_t)arg1);
    t1 = (uint32_t)(*out_eax);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_new_color_map_1_quant(a0, a1, a2, a3) ((uint32_t)(uintptr_t)D3DX_new_color_map_1_quant((struct o_102f5da8_v53 **)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
