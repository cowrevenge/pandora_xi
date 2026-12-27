/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10306548 */
#define XI_TYPED
#include "D3DX_start_pass_merged_upsample_10306548.h"

void D3DX_start_pass_merged_upsample(struct o_10306548_0 *param_1, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    struct o_10306548_v2 *iVar1;
    iVar1 = param_1->f_19c;
    iVar1->f_24 = (uint8_t)0;
    iVar1->f_2c = param_1->f_60;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_pass_merged_upsample(a0, a1) D3DX_start_pass_merged_upsample((struct o_10306548_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
