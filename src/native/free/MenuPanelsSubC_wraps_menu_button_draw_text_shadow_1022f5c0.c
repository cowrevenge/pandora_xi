/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f5c0 */
#define XI_TYPED
#include "MenuPanelsSubC_wraps_menu_button_draw_text_shadow_1022f5c0.h"

/* not converted yet: menu_button_draw_text_shadow */
#ifdef XI_JUDGE32
#include "menu_button_draw_text_shadow_101171b0.h"
#ifdef XI_STACK
#define menu_button_draw_text_shadow(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(menu_button_draw_text_shadow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define menu_button_draw_text_shadow(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(menu_button_draw_text_shadow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t menu_button_draw_text_shadow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define menu_button_draw_text_shadow(sp, ...) (menu_button_draw_text_shadow)(__VA_ARGS__)
#endif
void MenuPanelsSubC_wraps_menu_button_draw_text_shadow(void *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)0x61u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = XI_CALL_AT(-8, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)0x62u);
    t5 = (*out_edx);
    *out_edi = t4;
    *out_edx = t5;
    t6 = ((uint32_t)menu_button_draw_text_shadow(-36, arg1, 0x14u, 0x14u, t1, 0x80808080u, 0u));
    t7 = (*out_edx);
    *out_edi = t4;
    ((uint32_t)menu_button_draw_text_shadow(-36, arg1, 0x14u, 0x28u, t4, 0x80808080u, 0u));
    *out_edi = in_edi;
    return;
}

#undef menu_button_draw_text_shadow

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_wraps_menu_button_draw_text_shadow(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) MenuPanelsSubC_wraps_menu_button_draw_text_shadow((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
