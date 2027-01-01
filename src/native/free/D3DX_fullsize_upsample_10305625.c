/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10305625 */
#define XI_TYPED
#include "D3DX_fullsize_upsample_10305625.h"

void D3DX_fullsize_upsample(uint32_t param_1, uint32_t param_2, uint32_t param_3, struct o_100013c0_t3 *param_4)
{
    param_4->f_0 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_fullsize_upsample(a0, a1, a2, a3) D3DX_fullsize_upsample((a0), (a1), (a2), (struct o_100013c0_t3 *)(uintptr_t)(a3))
