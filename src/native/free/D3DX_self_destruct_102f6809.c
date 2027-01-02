/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6809 */
#define XI_TYPED
#include "D3DX_self_destruct_102f6809.h"
#include "D3DX_free_pool_102f6728.h"
#include "D3DX_jpeg_free_small_103028d6.h"
#include "D3DX_jpeg_mem_term_10302913.h"

uint32_t D3DX_self_destruct(void *self, struct o_102f6728_1 *arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_102f6809_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    edi = 1u;
L_102f6812:;
    *out_eax = eax;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t1 = ((XI_AT(-20) D3DX_free_pool(((void *)ecx), arg1, edi, edx, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)(edi - 1u)) >= 0)
    {
        eax = t1;
        ecx = edi;
        edx = t2;
        edi = edi - 1u;
        goto L_102f6812;
    }
    eax = t1;
    ecx = edi;
    edx = t2;
    t3 = arg1->f_4;
    *out_eax = eax;
    (XI_AT(-24) D3DX_jpeg_free_small((uintptr_t)arg1, (uintptr_t)t3, out_ecx));
    t4 = 0u;
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    arg1->f_4 = 0;
    *out_edx = t6;
    t7 = D3DX_jpeg_mem_term();
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t7;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_self_destruct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) D3DX_self_destruct((void *)(uintptr_t)(a0), (struct o_102f6728_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
