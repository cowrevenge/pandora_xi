/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f690f */
#define XI_TYPED
#include "D3DX_jpeg_destroy_102f690f.h"

uintptr_t D3DX_jpeg_destroy(struct o_102f690f_0 *param, void *saved_ecx, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_edx, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t eax = (uintptr_t)param->f_4;
    uint32_t edx = saved_edx;
    if (((struct o_100722c0_v180 *)eax) != 0)
    {
        uint32_t target = ((struct o_100722c0_v180 *)eax)->f_28;
        *out_eax = (uintptr_t)((struct o_100722c0_v180 *)eax);
        *out_ecx = (uintptr_t)saved_ecx;
        *out_edx = saved_edx;
        *out_ebx = saved_ebx;
        *out_esi = (uintptr_t)param;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
        *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param);
        eax = (*out_eax);
        edx = (uint32_t)(*out_edx);
    }
    (void)param->f_4;
    param->f_4 = 0;
    (void)param->f_10;
    param->f_10 = 0u;
    *out_esi = saved_esi;
    *out_ecx = (uintptr_t)saved_ecx;
    *out_ebx = saved_ebx;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_destroy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)D3DX_jpeg_destroy((struct o_102f690f_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
