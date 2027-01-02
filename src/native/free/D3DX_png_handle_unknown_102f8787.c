/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f8787 */
#define XI_TYPED
#include "D3DX_png_handle_unknown_102f8787.h"
#include "D3DX_png_check_chunk_name_102f7788.h"
#include "D3DX_png_chunk_error_102ef267.h"
#include "D3DX_png_crc_finish_102f7fe0.h"

void D3DX_png_handle_unknown(struct o_102f8787_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = (XI_AT(-20) D3DX_png_check_chunk_name((struct o_102bc97e_7 *)arg1, (uintptr_t)(&arg1->f_10c), in_eax, in_edx, out_edx));
    t2 = (uint32_t)(*out_edx);
    if ((arg1->f_10c & 0x20u) != 0u)
    {
        ecx = (uintptr_t)(&arg1->f_10c);
        edx = t2;
        goto L_102f87b5;
    }
    eax = t1;
    edx = t2;
    *out_edx = (uint32_t)edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        (XI_AT(-20) D3DX_png_chunk_error(0u, reg_ebp, (*out_edx), (struct o_102bc97e_7 *)arg1, (struct o_10001520_v178 *)(&g_10348dc8), out_ecx, out_edx));
    }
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
    (XI_AT(-20) D3DX_png_crc_finish_102f7fe0((uint32_t)(*out_eax), ((void *)(*out_ecx)), (uint32_t)edx, reg_ebx, reg_esi, reg_edi, (struct o_102f7fe0_6 *)arg1, arg3, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    t4 = (*out_edx);
    edx = t4;
L_102f87ce:;
    *out_edx = edx;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_handle_unknown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) D3DX_png_handle_unknown((struct o_102f8787_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
