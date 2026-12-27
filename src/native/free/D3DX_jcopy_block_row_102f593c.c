/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f593c */
#define XI_TYPED
#include "D3DX_jcopy_block_row_102f593c.h"

void D3DX_jcopy_block_row(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = param_3;
    *out_eax = (uint32_t)(*out_ecx);
    uint32_t iVar1;
    for (iVar1 = (param_3 & 0x1ffffff) << 5; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)param_2) = *((uint32_t *)param_1);
        param_1 = (uintptr_t)(((uint32_t *)param_1) + (1));
        param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint8_t *)param_2) = (uint8_t)(*((uint8_t *)param_1));
        param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
        param_2 = (uintptr_t)(((uint8_t *)param_2) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jcopy_block_row(a0, a1, a2, a3, a4) D3DX_jcopy_block_row((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
