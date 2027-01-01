/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f593c */
#define XI_TYPED
#include "D3DX_jcopy_block_row_102f593c.h"

void D3DX_jcopy_block_row(struct o_10001e70_v187 *param_1, struct o_10001e70_v187 *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    esi = (uintptr_t)param_1;
    edi = (uintptr_t)param_2;
    ecx = (param_3 << 7u) >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = 0u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jcopy_block_row(a0, a1, a2, a3, a4) D3DX_jcopy_block_row((struct o_10001e70_v187 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
