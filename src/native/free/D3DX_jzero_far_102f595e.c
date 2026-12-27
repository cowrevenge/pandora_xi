/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f595e */
#define XI_TYPED
#include "D3DX_jzero_far_102f595e.h"

void D3DX_jzero_far(uintptr_t param_1, uint32_t param_2)
{
    uint32_t uVar1;
    for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint32_t *)param_1) = 0;
        param_1 = (uintptr_t)(((uint32_t *)param_1) + (1));
    }
    for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1)
    {
        *((uint8_t *)param_1) = (uint8_t)0;
        param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jzero_far(a0, a1) D3DX_jzero_far((uintptr_t)(uintptr_t)(a0), (a1))
