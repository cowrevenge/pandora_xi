/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231300 */
#define XI_TYPED
#include "get_do_menu_button_draw_shape_10231300.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_do_menu_button_rect_get_a_10117150.h"

void get_do_menu_button_draw_shape(struct o_1022a8b0_v221 *arg4, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    struct o_n22400 **esi;
    struct o_n22400 **t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n22400 **)pnx_callee_eax));
    if (t1 != 0)
    {
        esi = t1;
        t2 = (*esi)->f_184;
        *out_eax = arg1 + 4u;
        t3 = (XI_AT(-40) menu_do_menu_button_rect_get_a((struct o_101170f0_0 *)arg4, 0x3f800000u, t2, arg1 + 4u, arg2, arg3, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u));
        t4 = (*esi)->f_98;
        (XI_AT(-32) menu_button_draw_shape((struct o_101170f0_0 *)arg4, arg1, arg2, t4, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, &pnx_callee_eax));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_menu_button_draw_shape(a0, a1, a2, a3, a4, a5) (XI_SP(a4) get_do_menu_button_draw_shape((struct o_1022a8b0_v221 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
