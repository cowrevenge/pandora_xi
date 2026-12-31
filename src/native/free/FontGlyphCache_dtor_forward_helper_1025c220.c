/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c220 */
#define XI_TYPED
#include "FontGlyphCache_dtor_forward_helper_1025c220.h"

/* not converted yet: FontGlyphCache_wraps_free */
#ifdef XI_JUDGE32
#include "FontGlyphCache_wraps_free_1025c870.h"
#ifdef XI_STACK
#define FontGlyphCache_wraps_free(sp, a0, a1, a3, a4, a5) (FontGlyphCache_wraps_free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define FontGlyphCache_wraps_free(sp, a0, a1, a3, a4, a5) (FontGlyphCache_wraps_free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void FontGlyphCache_wraps_free(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FontGlyphCache_wraps_free(sp, ...) (FontGlyphCache_wraps_free)(__VA_ARGS__)
#endif
uint32_t FontGlyphCache_dtor_forward_helper(struct o_1025c1d0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = (struct o_n17367 *)c_1033cf00;
    return (FontGlyphCache_wraps_free(0, (*out_ecx), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return 0u;
}

#undef FontGlyphCache_wraps_free

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_dtor_forward_helper(a0, a1, a2, a3, a4) (XI_SP(a2) FontGlyphCache_dtor_forward_helper((struct o_1025c1d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
