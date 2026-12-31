/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226ae0 */
#define XI_TYPED
#include "menu_abisortw_fn_10226ae0_10226ae0.h"

/* not converted yet: KaListBox_OnKeyDown */
#ifdef XI_JUDGE32
#include "KaListBox_OnKeyDown_10222150.h"
#ifdef XI_STACK
#define KaListBox_OnKeyDown(sp, a0, a1, a2, a3, a5, a6, a7) (KaListBox_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define KaListBox_OnKeyDown(sp, a0, a1, a2, a3, a5, a6, a7) (KaListBox_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void KaListBox_OnKeyDown(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaListBox_OnKeyDown(sp, ...) (KaListBox_OnKeyDown)(__VA_ARGS__)
#endif
/* not converted yet: menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page */
#ifdef XI_JUDGE32
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_102267f0.h"
#ifdef XI_STACK
#define menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page(sp, a0, a2, a3) (menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page(sp, a0, a2, a3) (menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page(uintptr_t, uintptr_t *, uintptr_t *);
#define menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page(sp, ...) (menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page)(__VA_ARGS__)
#endif
void menu_abisortw_fn_10226ae0(struct o_10226ae0_0 *self, uintptr_t arg1, uintptr_t arg2)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10226b08;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_10226b0f;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) == 2u)
    {
        goto L_10226b16;
    }
    (KaListBox_OnKeyDown(-16, (uintptr_t)self, arg1, arg2, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
L_10226b08:;
    (menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page(-8, (uintptr_t)self, &pnx_callee_eax, &pnx_callee_edx), 0u);
L_10226b0f:;
    self->f_64 = 1u;
L_10226b16:;
    return;
}

#undef KaListBox_OnKeyDown
#undef menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10226ae0(a0, a1, a2, a3) (XI_SP(a3) menu_abisortw_fn_10226ae0((struct o_10226ae0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
