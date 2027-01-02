/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f690f */
#define XI_TYPED
#include "D3DX_jpeg_destroy_102f690f.h"

uintptr_t D3DX_jpeg_destroy(struct o_102f690f_0 *param, void *saved_ecx, uintptr_t saved_ebp, uintptr_t saved_ebx, uintptr_t saved_edi, uintptr_t saved_edx, uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_10005a40_v7194 *eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (param->f_4 == 0)
    {
        edx = saved_edx;
    }
    else
    {
        eax = param->f_4;
        *out_edx = saved_edx;
        XI_CALL((uintptr_t)eax->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)saved_ecx, (uintptr_t)0u, 1u, (uintptr_t)param);
        t1 = (*out_edx);
        edx = t1;
    }
    t2 = (uintptr_t)param->f_4;
    param->f_4 = 0;
    t3 = param->f_10;
    param->f_10 = 0u;
    *out_esi = saved_esi;
    *out_edx = edx;
    return (*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_destroy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)D3DX_jpeg_destroy((struct o_102f690f_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
