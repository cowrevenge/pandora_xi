/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6946 */
#define XI_TYPED
#include "D3DX_jpeg_alloc_huff_table_102f6946.h"

void D3DX_jpeg_alloc_huff_table(struct o_102f6946_0 *arg1, uintptr_t *out_eax)
{
    struct o_102f6946_v4 *t1;
    *out_eax = (uintptr_t)arg1;
    t1 = (struct o_102f6946_v4 *)((struct o_102f6946_v4 *)(XI_CALL((uintptr_t)arg1->f_4->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg1->f_4, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)0x112u)));
    t1->f_111 = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_alloc_huff_table(a0, a1) D3DX_jpeg_alloc_huff_table((struct o_102f6946_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
