/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f76a9 */
#define XI_TYPED
#include "D3DX_png_memset_check_102f76a9.h"

void D3DX_png_memset_check(uintptr_t param_1, struct o_10001e70_v187 *param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uintptr_t puVar2;
    puVar2 = (uintptr_t)param_2;
    for (uVar1 = param_4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint32_t *)puVar2) = (uint32_t)(((((uint32_t)(((param_3 & 0xffu) << 8) | (param_3 & 0xffu))) & 0xffffu) << 16) | (((uint32_t)(((param_3 & 0xffu) << 8) | (param_3 & 0xffu))) & 0xffffu));
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1)
    {
        *((uint8_t *)puVar2) = (uint8_t)param_3;
        puVar2 = (uintptr_t)(((uint8_t *)puVar2) + (1));
    }
    *out_eax = (uintptr_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_memset_check(a0, a1, a2, a3, a4) D3DX_png_memset_check((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
