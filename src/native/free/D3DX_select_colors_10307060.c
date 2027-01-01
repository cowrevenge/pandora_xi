/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307060 */
#define XI_TYPED
#include "D3DX_select_colors_10307060.h"

/* not converted yet: D3DX_median_cut */
#ifdef XI_JUDGE32
#include "D3DX_median_cut_10306dd5.h"
#ifdef XI_STACK
#define D3DX_median_cut(sp, a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(D3DX_median_cut)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define D3DX_median_cut(sp, a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(D3DX_median_cut)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t D3DX_median_cut(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_median_cut(sp, ...) (D3DX_median_cut)(__VA_ARGS__)
#endif
/* not converted yet: D3DX_compute_color */
#ifdef XI_JUDGE32
#include "D3DX_compute_color_10306f28.h"
#ifdef XI_STACK
#define D3DX_compute_color(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (D3DX_compute_color)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define D3DX_compute_color(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (D3DX_compute_color)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void D3DX_compute_color(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_compute_color(sp, ...) (D3DX_compute_color)(__VA_ARGS__)
#endif
void D3DX_select_colors(uint32_t in_ebx, struct o_10307060_1 *in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_10307060_v56 *t14;
    struct o_100013c0_t3 *t2;
    struct o_10022fd0_0 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x4 << 5u;
    *out_eax = (uintptr_t)in_edi->f_4;
    *out_edx = in_edx;
    t2 = in_edi->f_4;
    t3 = (struct o_10022fd0_0 *)((struct o_10022fd0_0 *)(XI_CALL_AT(0, (uintptr_t)t2->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1)));
    t4 = (uint32_t)(*out_edx);
    t3->f_4 = 0x1fu;
    t3->f_14 = 0x1fu;
    t3->f_0 = 0u;
    t3->f_8 = 0u;
    t3->f_c = 0x3fu;
    t3->f_10 = 0u;
    *out_esi = (uintptr_t)t3;
    *out_ecx = 0u;
    *out_edx = t4;
    t5 = XI_CALL_AT(0, (uintptr_t)c_10306a9d, 0x7u, (uintptr_t)in_edi, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 0u);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    t8 = arg_0x4;
    *out_edx = t7;
    t9 = ((uint32_t)D3DX_median_cut(-56, t8, (uintptr_t)in_edi, (uintptr_t)t3, 1u, 1u, out_ecx, out_edx, &pnx_callee_esi));
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    arg_0x4 = 0u;
    if (((int32_t)t9) <= 0)
    {
        ecx = t10;
        edx = t11;
        ebx = t9;
    }
    else
    {
        ecx = t10;
        edx = t11;
        ebx = t9;
        esi = (uintptr_t)t3;
        loc_8 = esi;
    L_103070b4:;
        t12 = arg_0x4;
        *out_esi = (uintptr_t)in_edi;
        *out_edx = edx;
        (D3DX_compute_color(-36, 0x0u, t12, loc_8, (uint32_t)(*out_ecx), (uintptr_t)in_edi, (uint32_t)(*out_edx), esi, loc_8, esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi), 0u);
        t13 = (uint32_t)(*out_edx);
        arg_0x4 = (uint32_t)(arg_0x4 + 1u);
        if (((int32_t)arg_0x4) < ((int32_t)ebx))
        {
            ecx = t12;
            edx = t13;
            loc_8 = (uint32_t)loc_8 + 0x20u;
            goto L_103070b4;
        }
        ecx = t12;
        edx = t13;
    }
    t14 = in_edi->f_0;
    in_edi->f_70 = ebx;
    t14->f_14 = 0x5fu;
    in_edi->f_0->f_18 = ebx;
    XI_CALL_AT(-8, (uintptr_t)in_edi->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    *out_esi = in_esi;
    return;
}

#undef D3DX_median_cut
#undef D3DX_compute_color

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_select_colors(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) D3DX_select_colors((a0), (struct o_10307060_1 *)(uintptr_t)(a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
