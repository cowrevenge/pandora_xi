/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f692a */
#define XI_TYPED
#include "D3DX_jpeg_alloc_quant_table_102f692a.h"

void D3DX_jpeg_alloc_quant_table(struct o_102f692a_0 *arg1, uintptr_t *out_eax)
{
    struct o_101eb0d0_v615 *t1;
    *out_eax = (uintptr_t)arg1;
    t1 = (struct o_101eb0d0_v615 *)((struct o_101eb0d0_v615 *)(XI_CALL((uintptr_t)arg1->f_4->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg1->f_4, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)0x82u)));
    t1->f_80 = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_alloc_quant_table(a0, a1) D3DX_jpeg_alloc_quant_table((struct o_102f692a_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
