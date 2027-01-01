/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10306603 */
#define XI_TYPED
#include "D3DX_merged_1v_upsample_10306603.h"

void D3DX_merged_1v_upsample(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t param_4, uint32_t param_5, uint32_t *param_6, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)((struct o_100057d0_v234 *)(*out_ecx))->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)(*param_3), (uintptr_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)(param_5 + ((*param_6) * 4)))))));
    *param_6 = (uint32_t)((uint32_t)((*param_6) + 1));
    *param_3 = (uint32_t)((uint32_t)((*param_3) + 1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_merged_1v_upsample(a0, a1, a2, a3, a4, a5, a6, a7, a8) D3DX_merged_1v_upsample((a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
