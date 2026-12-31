/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c850 */
#define XI_TYPED
#include "XiPngSubA_deleting_dtor_1025c850.h"
#include "operator_delete_10311bf0.h"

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
void XiPngSubA_deleting_dtor(uintptr_t param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FontGlyphCache_wraps_free(-8, param_1, (*out_edx), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = param_1;
    return;
}

#undef FontGlyphCache_wraps_free

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPngSubA_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiPngSubA_deleting_dtor((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
