/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_menu_button_draw_shape_10231300.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_do_menu_button_rect_get_a_10117150.h"

void get_do_menu_button_draw_shape(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    if (t1 != 0u)
    {
        esi = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (388));
        *out_eax = arg1 + 4u;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = menu_do_menu_button_rect_get_a(XI_CAST(unsigned char *, arg4), arg1 + 4u, arg2, arg3, 0x3f800000u, t2, 0u, 0u, 0u, 0u, esi, 0u, (pnx_esp - 0x18u));
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (152));
        menu_button_draw_shape(XI_CAST(unsigned char *, arg4), arg1, arg2, t4, 0u, 0u, 0u, 0u, esi, 0u, (pnx_esp - 0x10u), &pnx_callee_eax);
    }
    return;
}
