/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f5c0 */
#define XI_TYPED
#include "MenuPanelsSubC_wraps_menu_button_draw_text_shadow_1022f5c0.h"
#include "menu_button_draw_text_shadow_101171b0.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uint32_t MenuPanelsSubC_wraps_menu_button_draw_text_shadow(void *self, struct o_1022f5c0_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(-20, (uintptr_t)((void *)(*out_ecx)), 0x61u, (*out_edx), 9u, 0x61u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    reg_eax = eax;
    *out_edx = edx;
    t4 = StringPageDestroyAll(-28, (uintptr_t)((void *)(*out_ecx)), 0x62u, (*out_edx), 9u, 0x62u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    edx = t5;
    esi = eax;
    eax = t4;
    *out_edi = eax;
    reg_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-28) menu_button_draw_text_shadow((struct o_101170f0_0 *)arg1, 0x80808080u, 0x14u, 0x14u, esi, reg_esi));
    t7 = (*out_edx);
    edx = t7;
    edi = eax;
    eax = t6;
    *out_edi = edi;
    reg_eax = (uint32_t)eax;
    t8 = (XI_AT(-28) menu_button_draw_text_shadow((struct o_101170f0_0 *)arg1, 0x80808080u, 0x14u, 0x28u, edi, reg_esi));
    eax = t8;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax;
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_wraps_menu_button_draw_text_shadow(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) MenuPanelsSubC_wraps_menu_button_draw_text_shadow((void *)(uintptr_t)(a0), (struct o_1022f5c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
