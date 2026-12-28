/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103077fe */
#define XI_TYPED
#include "D3DX_finish_pass1_103077fe.h"

/* not converted yet: D3DX_select_colors */
#ifdef XI_JUDGE32
#include "D3DX_select_colors_10307060.h"
#ifdef XI_STACK
#define D3DX_select_colors(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (D3DX_select_colors)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define D3DX_select_colors(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (D3DX_select_colors)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void D3DX_select_colors(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_select_colors(sp, ...) (D3DX_select_colors)(__VA_ARGS__)
#endif
uintptr_t D3DX_finish_pass1(void *self, struct o_103077fe_1 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    struct o_103077fe_v4 *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    t1 = arg1->f_1a4->f_10;
    t2 = arg1->f_1a4;
    arg1->f_74 = t1;
    t3 = t2->f_14;
    *out_edi = (uintptr_t)arg1;
    *out_eax = t1;
    t4 = (D3DX_select_colors(-16, t3, 0u, in_edx, in_esi, t3, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t5 = (uint32_t)(*out_edx);
    t2->f_1c = (uint8_t)1u;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
    return 0u;
}

#undef D3DX_select_colors

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_finish_pass1(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) D3DX_finish_pass1((void *)(uintptr_t)(a0), (struct o_103077fe_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
