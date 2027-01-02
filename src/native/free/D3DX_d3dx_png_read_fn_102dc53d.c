/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dc53d */
#define XI_TYPED
#include "D3DX_d3dx_png_read_fn_102dc53d.h"
#include "D3DX_png_error_102ef234.h"

uint32_t D3DX_d3dx_png_read_fn(void *self, struct o_102dc53d_1 *arg1, struct o_10001520_v178 *arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_10065bd0_v150 *t2;
    if (arg3 <= arg1->f_54->f_4)
    {
        edx = (uint32_t)in_edx;
        ebx = (uintptr_t)arg1->f_54;
    }
    else
    {
        ebx = (uintptr_t)arg1->f_54;
        {
            pnx_callee_eax = reg_eax;
            ((XI_AT(-24) D3DX_png_error(0u, self, (struct o_102ef234_2 *)arg1, (uintptr_t)(&g_10346120), in_edx, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    t2 = ((struct o_102dc53d_v16 *)ebx)->f_0;
    esi = (uintptr_t)t2;
    edi = (uintptr_t)arg2;
    ecx = arg3 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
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
    ((struct o_102dc53d_v16 *)ebx)->f_0 = (struct o_10065bd0_v150 *)(((unsigned char *)(((struct o_102dc53d_v16 *)ebx)->f_0) + ((int32_t)arg3)));
    ((struct o_102dc53d_v16 *)ebx)->f_4 = (uint32_t)(((struct o_102dc53d_v16 *)ebx)->f_4 - arg3);
    *out_edx = edx;
    return arg3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_d3dx_png_read_fn(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) D3DX_d3dx_png_read_fn((void *)(uintptr_t)(a0), (struct o_102dc53d_1 *)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
