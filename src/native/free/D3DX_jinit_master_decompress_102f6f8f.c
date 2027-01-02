/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6f8f */
#define XI_TYPED
#include "D3DX_jinit_master_decompress_102f6f8f.h"

void D3DX_jinit_master_decompress(void *self, struct o_102f6f8f_1 *arg1, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t t1;
    struct o_102f6f8f_v8 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_eax = arg1->f_4;
    *out_edx = in_edx;
    t1 = arg1->f_4;
    t2 = (struct o_102f6f8f_v8 *)XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0x1cu);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    arg1->f_17c = (uintptr_t)t2;
    t2->f_8 = (uint8_t)0u;
    t2->f_0 = (uintptr_t)c_102f6dde;
    t2->f_4 = (uintptr_t)c_102f6f0b;
    *out_esi = (uintptr_t)arg1;
    XI_CALL_AT(-4, (uintptr_t)c_102f6c31, 0x6u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)t4, 0u);
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_master_decompress(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) D3DX_jinit_master_decompress((void *)(uintptr_t)(a0), (struct o_102f6f8f_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
