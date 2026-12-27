/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f8787 */
#define XI_TYPED
#include "D3DX_png_handle_unknown_102f8787.h"
#include "D3DX_png_check_chunk_name_102f7788.h"

/* not converted yet: D3DX_png_chunk_error */
#ifdef XI_JUDGE32
#include "D3DX_png_chunk_error_102ef267.h"
#ifdef XI_STACK
#define D3DX_png_chunk_error(sp, a0, a1, a2, a4, a5, a6, a7) (D3DX_png_chunk_error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define D3DX_png_chunk_error(sp, a0, a1, a2, a4, a5, a6, a7) (D3DX_png_chunk_error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void D3DX_png_chunk_error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define D3DX_png_chunk_error(sp, ...) (D3DX_png_chunk_error)(__VA_ARGS__)
#endif
void D3DX_png_handle_unknown(struct o_102f8787_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = ((XI_AT(-12) D3DX_png_check_chunk_name((struct o_102f7637_0 *)arg1, (uintptr_t)(&arg1->f_10c), in_eax, in_edx, out_edx)), 0u);
    t2 = (uint32_t)(*out_edx);
    if ((arg1->f_10c & 0x20u) != 0u)
    {
        ecx = (uintptr_t)(&arg1->f_10c);
        edx = t2;
        goto L_102f87b5;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    *out_eax = (D3DX_png_chunk_error(-28, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_10348dc8), (uintptr_t)arg1, (uintptr_t)(&g_10348dc8), out_ecx, out_edx), 0u);
    t3 = (uint32_t)(*out_edx);
    if (arg2 == 0u)
    {
        edx = t3;
        goto L_102f87ce;
    }
    ecx = (uintptr_t)(&g_10348dc8);
    edx = t3;
L_102f87b5:;
    if ((arg1->f_58 & 4u) == 0u)
    {
        eax = arg1->f_58;
    }
    else
    {
        eax = arg1->f_58;
        arg1->f_58 = (uint32_t)(eax | 8u);
        eax = eax | 8u;
    }
    *out_eax = XI_CALL_AT(0, (uintptr_t)c_102f7fe0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)(*out_ecx), (uintptr_t)edx, 2u, (uintptr_t)arg1, (uintptr_t)arg3);
    t4 = (uint32_t)(*out_edx);
    edx = t4;
L_102f87ce:;
    *out_edx = edx;
    return;
}

#undef D3DX_png_chunk_error

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_handle_unknown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) D3DX_png_handle_unknown((struct o_102f8787_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
