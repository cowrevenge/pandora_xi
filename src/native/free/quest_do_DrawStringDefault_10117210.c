/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117210 */
#define XI_TYPED
#include "quest_do_DrawStringDefault_10117210.h"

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
/* not converted yet: Font_DrawStringDefault */
#ifdef XI_JUDGE32
#include "Font_DrawStringDefault_10129ee0.h"
#ifdef XI_STACK
#define Font_DrawStringDefault(sp, a0, a1, a2, a3, a5, a6, a7) (Font_DrawStringDefault)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define Font_DrawStringDefault(sp, a0, a1, a2, a3, a5, a6, a7) (Font_DrawStringDefault)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void Font_DrawStringDefault(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Font_DrawStringDefault(sp, ...) (Font_DrawStringDefault)(__VA_ARGS__)
#endif
uint32_t quest_do_DrawStringDefault(uint32_t pnx_entry, struct o_10117210_1 *self, uintptr_t arg4, uint32_t arg1, uintptr_t arg2, struct x_menu_conf1 *arg3, uint32_t in_eax, uint32_t in_edi, uintptr_t in_esi, struct o_10117210_1 *machine_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax = in_eax;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1011721e;
        case 2:
            eax = in_eax;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1011723a;
        default:
            break;
    }
E_10117210:;
    t1 = (Font_DrawStringDefault(-16, (uintptr_t)arg3, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    eax = t1;
E_1011721e:;
    *out_edi = (uintptr_t)arg3;
    ((uint32_t)menu_button_draw_text_shadow(-28, (uintptr_t)self, arg1 - eax, arg2, (uintptr_t)arg3, arg4, 0u));
E_1011723a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef menu_button_draw_text_shadow
#undef Font_DrawStringDefault
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_DrawStringDefault(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) quest_do_DrawStringDefault(((a0) == 0x1011721eu ? 1u : (a0) == 0x1011723au ? 2u : 0u), (struct o_10117210_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_10117210_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
