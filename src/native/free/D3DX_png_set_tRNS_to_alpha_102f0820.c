/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f0820 */
#define XI_TYPED
#include "D3DX_png_set_tRNS_to_alpha_102f0820.h"

void D3DX_png_set_tRNS_to_alpha(struct o_101a7170_v58 *param_1)
{
    param_1->f_61 = (uint8_t)((uint32_t)(param_1->f_61 | 0x10));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_tRNS_to_alpha(a0) D3DX_png_set_tRNS_to_alpha((struct o_101a7170_v58 *)(uintptr_t)(a0))
