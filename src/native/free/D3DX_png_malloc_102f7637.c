/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7637 */
#define XI_TYPED
#include "D3DX_png_malloc_102f7637.h"
#include "fn_10312fd6_10312fd6.h"

/* not converted yet: D3DX_png_error */
#ifdef XI_JUDGE32
#include "D3DX_png_error_102ef234.h"
#ifdef XI_STACK
#define D3DX_png_error(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (D3DX_png_error)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define D3DX_png_error(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (D3DX_png_error)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void D3DX_png_error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_png_error(sp, ...) (D3DX_png_error)(__VA_ARGS__)
#endif
uintptr_t D3DX_png_malloc(struct o_102ef267_4 *arg1, void *arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg1 == 0)
    {
        goto L_102f766a;
    }
    if (arg2 == 0)
    {
        goto L_102f766a;
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) fn_10312fd6((uintptr_t)arg2, &pnx_callee_ecx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
        (D3DX_png_error(-16, 0x0u, (uintptr_t)arg2, (uintptr_t)arg1, (uintptr_t)(&g_103488fc), edx, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return esi;
L_102f766a:;
    return 0u;
    return eax;
}

#undef D3DX_png_error

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_malloc(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) D3DX_png_malloc((struct o_102ef267_4 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
