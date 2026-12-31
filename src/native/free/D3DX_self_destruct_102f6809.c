/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6809 */
#define XI_TYPED
#include "D3DX_self_destruct_102f6809.h"
#include "D3DX_jpeg_free_small_103028d6.h"
#include "D3DX_jpeg_mem_term_10302913.h"

/* not converted yet: D3DX_free_pool */
#ifdef XI_JUDGE32
#include "D3DX_free_pool_102f6728.h"
#ifdef XI_STACK
#define D3DX_free_pool(sp, a0, a1, a2, a3, a5, a6) (D3DX_free_pool)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define D3DX_free_pool(sp, a0, a1, a2, a3, a5, a6) (D3DX_free_pool)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void D3DX_free_pool(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define D3DX_free_pool(sp, ...) (D3DX_free_pool)(__VA_ARGS__)
#endif
uint32_t D3DX_self_destruct(void *self, struct o_102f6728_1 *arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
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
    t1 = (D3DX_free_pool(-20, (uintptr_t)((void *)ecx), (uintptr_t)arg1, edi, edx, out_eax, out_edx), (*out_eax));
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
    t4 = ((XI_AT(-24) D3DX_jpeg_free_small((uintptr_t)arg1, (uintptr_t)t3, out_ecx)), 0u);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    arg1->f_4 = 0;
    *out_edx = t6;
    (D3DX_jpeg_mem_term(), *out_eax);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t7;
}

#undef D3DX_free_pool

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_self_destruct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) D3DX_self_destruct((void *)(uintptr_t)(a0), (struct o_102f6728_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
