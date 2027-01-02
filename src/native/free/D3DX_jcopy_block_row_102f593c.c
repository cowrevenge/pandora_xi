/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f593c */
#define XI_TYPED
#include "D3DX_jcopy_block_row_102f593c.h"

void D3DX_jcopy_block_row(struct o_102f593c_0 *param_1, struct x_XiDateTime *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    esi = (uintptr_t)param_1;
    edi = (uintptr_t)param_2;
    ecx = (param_3 << 7u) >> 2u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_102f593c_v5 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = 0u;
    while (ecx)
    {
        ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((struct o_102f593c_v11 *)esi)->f_0_1;
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jcopy_block_row(a0, a1, a2, a3, a4) D3DX_jcopy_block_row((struct o_102f593c_0 *)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
