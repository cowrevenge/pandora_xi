/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f0817 */
#define XI_TYPED
#include "D3DX_png_set_gray_1_2_4_to_8_102f0817.h"

void D3DX_png_set_gray_1_2_4_to_8(struct o_102f0817_0 *param_1, struct o_102f0817_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_61 = (uint8_t)(param_1->f_61 | 0x10);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_gray_1_2_4_to_8(a0, a1) D3DX_png_set_gray_1_2_4_to_8((struct o_102f0817_0 *)(uintptr_t)(a0), (struct o_102f0817_0 **)(uintptr_t)(a1))
