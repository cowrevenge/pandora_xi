/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10304461 */
#define XI_TYPED
#include "D3DX_jinit_huff_decoder_10304461.h"

void D3DX_jinit_huff_decoder(void *self, struct o_10304461_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    struct o_100013c0_t3 *t1;
    struct o_10304461_v7 *t2;
    uint32_t t3;
    *out_eax = (uintptr_t)arg1->f_4;
    *out_edx = in_edx;
    t1 = arg1->f_4;
    t2 = (struct o_10304461_v7 *)((struct o_10304461_v7 *)(XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0x58u)));
    t3 = (uint32_t)(*out_edx);
    arg1->f_194 = (uintptr_t)t2;
    t2->f_0 = (uintptr_t)c_10304332;
    t2->f_4 = (uintptr_t)c_10303f65;
    eax = (uintptr_t)(&t2->p_34);
    ecx = 4u;
    edx = t3;
L_1030448d:;
    ((struct o_102767c0_v2 *)eax)[4].f_0 = 0u;
    ((struct o_102767c0_v2 *)eax)->f_0 = 0u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_102767c0_v2 *)eax) + (1)));
        ecx = ecx - 1u;
        goto L_1030448d;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_huff_decoder(a0, a1, a2, a3, a4, a5) (XI_SP(a3) D3DX_jinit_huff_decoder((void *)(uintptr_t)(a0), (struct o_10304461_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
