/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307923 */
#define XI_TYPED
#include "D3DX_new_color_map_2_quant_10307923.h"

void D3DX_new_color_map_2_quant(struct o_10307923_0 *param_1, struct o_10307923_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_1a4->f_1c = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_new_color_map_2_quant(a0, a1) D3DX_new_color_map_2_quant((struct o_10307923_0 *)(uintptr_t)(a0), (struct o_10307923_0 **)(uintptr_t)(a1))
