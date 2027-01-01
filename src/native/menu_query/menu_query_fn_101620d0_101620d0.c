/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101620d0 */
#define XI_TYPED
#include "menu_query_fn_101620d0_101620d0.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"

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
void menu_query_fn_101620d0(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (XI_AT(-4) Gfx_SetAdditiveBlend(0u, &pnx_callee_eax, out_edx));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)font_moji_shape_get(0, *((uintptr_t *)&g_104e1958.a_0[0].p_238), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
        return;
    }
}

#undef font_moji_shape_get

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_101620d0(a0, a1, a2, a3) (XI_SP(a0) menu_query_fn_101620d0((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
