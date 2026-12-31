/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101620d0 */
#define XI_TYPED
#include "menu_query_fn_101620d0_101620d0.h"

/* not converted yet: font_moji_shape_get */
#ifdef XI_JUDGE32
#include "font_moji_shape_get_1011bae0.h"
#ifdef XI_STACK
#define font_moji_shape_get(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(font_moji_shape_get)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define font_moji_shape_get(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(font_moji_shape_get)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t font_moji_shape_get(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define font_moji_shape_get(sp, ...) (font_moji_shape_get)(__VA_ARGS__)
#endif
/* not converted yet: Gfx_SetAdditiveBlend */
#ifdef XI_JUDGE32
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#ifdef XI_STACK
#define Gfx_SetAdditiveBlend(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(Gfx_SetAdditiveBlend)((a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define Gfx_SetAdditiveBlend(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(Gfx_SetAdditiveBlend)((a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t Gfx_SetAdditiveBlend(uint32_t, uintptr_t *, uintptr_t *);
#define Gfx_SetAdditiveBlend(sp, ...) (Gfx_SetAdditiveBlend)(__VA_ARGS__)
#endif
void menu_query_fn_101620d0(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = *(&g_104e1958.a_0[0].f_238);
    *out_eax = Gfx_SetAdditiveBlend(-64, 0x0u, out_eax, out_edx);
    font_moji_shape_get(0, *(&g_104e1958.a_0[0].f_238), 0u, 0u, 0u, (*out_edx), 0u, out_eax, out_edx, &pnx_callee_esi);
    return;
    return;
}

#undef font_moji_shape_get
#undef Gfx_SetAdditiveBlend

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_101620d0(a0, a1, a2, a3) (XI_SP(a0) menu_query_fn_101620d0((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
