/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef267 */
#define XI_TYPED
#include "D3DX_png_chunk_error_102ef267.h"
#include "D3DX_png_error_102ef234.h"

/* not converted yet: D3DX_png_format_buffer */
#ifdef XI_JUDGE32
#include "D3DX_png_format_buffer_102ef17e.h"
#define D3DX_png_format_buffer(a0, a1, a2, a3, a4, a5, a6) (D3DX_png_format_buffer)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6))
#else
extern void D3DX_png_format_buffer(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t);
#endif
void D3DX_png_chunk_error(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_edx, struct o_102ef267_4 *arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-84)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    struct x_YmMcb l_54;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    void *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    void *t3;
    uint32_t t4;
    struct o_102ef267_4 *t5;
    switch (pnx_entry)
    {
        case 1:
            ecx = ((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102ef27b;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    t1 = arg_0x8;
    l_58.f_0 = t1;
    t2 = (uintptr_t)arg_0x4;
    l_5c.f_0 = t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_esi = reg_esi;
        (D3DX_png_format_buffer((uintptr_t)(&l_54), t2, t1, &pnx_callee_eax, out_edx, &pnx_callee_esi, reg_ebx), (uint32_t)pnx_callee_eax);
    }
    t3 = ((void *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    ecx = t3;
    edx = t4;
E_102ef27b:;
    l_60.f_0 = (uintptr_t)(&l_54);
    t5 = arg_0x4;
    l_64.f_0 = (uintptr_t)t5;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-104) D3DX_png_error(0u, ecx, (struct o_102ef234_2 *)t5, (uintptr_t)(&l_54), edx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    XI_TRAP(0u, "switch");
    return;
}

#undef D3DX_png_format_buffer
#undef l_4
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_chunk_error(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) D3DX_png_chunk_error(((a0) == 0x102ef27bu ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102ef267_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
