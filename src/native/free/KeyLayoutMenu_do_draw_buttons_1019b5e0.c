/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019b5e0 */
#define XI_TYPED
#include "KeyLayoutMenu_do_draw_buttons_1019b5e0.h"

/* not converted yet: menu_keylayou_fn_1019b6d0 */
#ifdef XI_JUDGE32
#include "menu_keylayou_fn_1019b6d0_1019b6d0.h"
#ifdef XI_STACK
#define menu_keylayou_fn_1019b6d0(sp, a0, a1, a2, a3, a5, a6, a7, a8) (menu_keylayou_fn_1019b6d0)((struct menu_keylayou *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define menu_keylayou_fn_1019b6d0(sp, a0, a1, a2, a3, a5, a6, a7, a8) (menu_keylayou_fn_1019b6d0)((struct menu_keylayou *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void menu_keylayou_fn_1019b6d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_keylayou_fn_1019b6d0(sp, ...) (menu_keylayou_fn_1019b6d0)(__VA_ARGS__)
#endif
void KeyLayoutMenu_do_draw_buttons(struct o_1019b5e0_0 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_2;
    switch ((uint32_t)param_2)
    {
        case 0x3e:
            param_1->f_30 = param_3;
            return;
        case 0x3f:
            param_1->f_34 = param_3;
            return;
        case 0x40:
            param_1->f_28 = param_3;
            return;
        case 0x42:
            param_1->f_44 = param_3;
            return;
        case 0x43:
            param_1->f_2c = param_3;
            return;
        case 0x9d:
            param_1->f_38 = param_3;
            *out_eax = (menu_keylayou_fn_1019b6d0(-4, (uintptr_t)((struct o_1019b5e0_5 *)(*out_ecx)), (*out_eax), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            return;
        case 0x9e:
            param_1->f_3c = param_3;
            *out_eax = (menu_keylayou_fn_1019b6d0(-4, (uintptr_t)((struct o_1019b5e0_5 *)(*out_ecx)), (*out_eax), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    return;
}

#undef menu_keylayou_fn_1019b6d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define KeyLayoutMenu_do_draw_buttons(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) KeyLayoutMenu_do_draw_buttons((struct o_1019b5e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
