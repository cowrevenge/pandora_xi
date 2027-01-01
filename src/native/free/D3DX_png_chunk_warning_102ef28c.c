/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef28c */
#define XI_TYPED
#include "D3DX_png_chunk_warning_102ef28c.h"
#include "D3DX_png_warning_102ef252.h"

/* not converted yet: D3DX_png_format_buffer */
#ifdef XI_JUDGE32
#include "D3DX_png_format_buffer_102ef17e.h"
#define D3DX_png_format_buffer(a0, a1, a2, a3, a4, a5, a6) (D3DX_png_format_buffer)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6))
#else
extern void D3DX_png_format_buffer(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t);
#endif
uint32_t D3DX_png_chunk_warning(struct o_102ef28c_0 *arg0, uint32_t arg1, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edx, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-84)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_100013c0_t3 l_58;
    struct x_YmMcb l_54;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edx = edx;
    uint32_t reg_esi = 0u;
    uint32_t v_ecx;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_102ef28c_0 *t5;
    uint32_t t6;
    l_4.f_0 = ebp;
    t1 = arg1;
    l_58.f_0 = (uint32_t)t1;
    t2 = (uintptr_t)arg0;
    l_5c.f_0 = t2;
    reg_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        (D3DX_png_format_buffer((uintptr_t)(&l_54), t2, t1, &pnx_callee_eax, &reg_edx, &pnx_callee_esi, reg_ebx), (uint32_t)pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)reg_edx;
    v_ecx = t3;
    v_edx = t4;
    l_60.f_0 = (uintptr_t)(&l_54);
    t5 = arg0;
    l_64.f_0 = (uintptr_t)t5;
    (XI_AT(-104) D3DX_png_warning(0u, (struct o_102ef252_1 *)t5, (uintptr_t)(&l_54), (*out_eax), v_edx, &reg_edx));
    t6 = (uint32_t)reg_edx;
    v_edx = t6;
    *out_ebp = l_4.f_0;
    reg_edx = (uint32_t)v_edx;
    return (uint32_t)(*out_eax);
}

#undef D3DX_png_format_buffer
#undef l_4
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_chunk_warning(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) D3DX_png_chunk_warning((struct o_102ef28c_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
