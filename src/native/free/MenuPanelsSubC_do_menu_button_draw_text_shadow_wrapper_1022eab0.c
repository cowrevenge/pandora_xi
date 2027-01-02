/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022eab0 */
#define XI_TYPED
#include "MenuPanelsSubC_do_menu_button_draw_text_shadow_wrapper_1022eab0.h"

/* not converted yet: MenuPanelsSubC_do_menu_button_draw_text_shadow */
#ifdef XI_JUDGE32
#include "MenuPanelsSubC_do_menu_button_draw_text_shadow_1022ead0.h"
#ifdef XI_STACK
#define MenuPanelsSubC_do_menu_button_draw_text_shadow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) (MenuPanelsSubC_do_menu_button_draw_text_shadow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define MenuPanelsSubC_do_menu_button_draw_text_shadow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) (MenuPanelsSubC_do_menu_button_draw_text_shadow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void MenuPanelsSubC_do_menu_button_draw_text_shadow(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanelsSubC_do_menu_button_draw_text_shadow(sp, ...) (MenuPanelsSubC_do_menu_button_draw_text_shadow)(__VA_ARGS__)
#endif
uintptr_t MenuPanelsSubC_do_menu_button_draw_text_shadow_wrapper(struct o_1022eab0_0 *a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t v_eax;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = a3;
    *out_edx = a1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (MenuPanelsSubC_do_menu_button_draw_text_shadow(-16, 0x0u, (uintptr_t)a0, a1, a2, a3, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    v_eax = t1;
    v_edx = t2;
    *out_edx = v_edx;
    return v_eax;
}

#undef MenuPanelsSubC_do_menu_button_draw_text_shadow

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_menu_button_draw_text_shadow_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) MenuPanelsSubC_do_menu_button_draw_text_shadow_wrapper((struct o_1022eab0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
