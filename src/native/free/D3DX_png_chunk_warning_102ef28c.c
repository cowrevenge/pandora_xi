/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef28c */
#define XI_TYPED
#include "D3DX_png_chunk_warning_102ef28c.h"
#include "D3DX_png_warning_102ef252.h"

/* not converted yet: D3DX_png_format_buffer */
#ifdef XI_JUDGE32
#include "D3DX_png_format_buffer_102ef17e.h"
#define D3DX_png_format_buffer(a0, a1, a2, a3, a4, a5) (D3DX_png_format_buffer)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void D3DX_png_format_buffer(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t D3DX_png_chunk_warning(struct o_102ef28c_0 *arg0, uintptr_t arg1, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edx, uint32_t *in_ebp, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-84)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct x_YmMcb l_54;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    void *buf = (void *)(&l_54);
    uintptr_t *ebp_frame = &l_4;
    *ebp_frame = (uintptr_t)in_ebp;
    *out_ebp = (uintptr_t)ebp_frame;
    *out_ecx = (uintptr_t)buf;
    *out_eax = (D3DX_png_format_buffer((uintptr_t)buf, (uintptr_t)arg0, arg1, out_eax, &pnx_callee_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_eax = (uintptr_t)buf;
    *out_eax = ((XI_AT(-104) D3DX_png_warning(0u, (struct o_102ef252_1 *)arg0, (uintptr_t)buf, (*out_eax), in_edx, &pnx_callee_edx)), 0u);
    *out_ebp = *in_ebp;
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef D3DX_png_format_buffer
#undef l_4
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_chunk_warning(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) D3DX_png_chunk_warning((struct o_102ef28c_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
