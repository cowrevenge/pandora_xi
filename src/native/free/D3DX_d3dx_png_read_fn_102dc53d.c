/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dc53d */
#define XI_TYPED
#include "D3DX_d3dx_png_read_fn_102dc53d.h"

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
uint32_t D3DX_d3dx_png_read_fn(void *self, struct o_102dc53d_1 *arg1, struct o_10001e70_v183 *arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_10065bd0_v146 *t2;
    if (arg3 <= arg1->f_54->f_4)
    {
        edx = (uint32_t)in_edx;
        ebx = (uintptr_t)arg1->f_54;
    }
    else
    {
        ebx = (uintptr_t)arg1->f_54;
        (D3DX_png_error(-24, 0x0u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)(&g_10346120), in_edx, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    t2 = ((struct o_102dc53d_v14 *)ebx)->f_0;
    esi = (uintptr_t)t2;
    edi = (uintptr_t)arg2;
    ecx = arg3 >> 2u;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg3 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_102dc53d_v14 *)ebx)->f_0 = (struct o_10065bd0_v146 *)(&((struct o_102dc53d_v14 *)ebx)->f_0->a_0[(int32_t)arg3]);
    ((struct o_102dc53d_v14 *)ebx)->f_4 = (uint32_t)(((struct o_102dc53d_v14 *)ebx)->f_4 - arg3);
    *out_edx = edx;
    return arg3;
}

#undef D3DX_png_error

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_d3dx_png_read_fn(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) D3DX_d3dx_png_read_fn((void *)(uintptr_t)(a0), (struct o_102dc53d_1 *)(uintptr_t)(a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
