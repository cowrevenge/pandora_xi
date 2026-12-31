/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231300 */
#define XI_TYPED
#include "get_do_menu_button_draw_shape_10231300.h"
#include "menu_do_menu_button_rect_get_a_10117150.h"

/* not converted yet: menu_button_draw_shape */
#ifdef XI_JUDGE32
#include "menu_button_draw_shape_101170f0.h"
#ifdef XI_STACK
#define menu_button_draw_shape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) ((uintptr_t)(uint32_t)(menu_button_draw_shape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11)))
#else
#define menu_button_draw_shape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) ((uintptr_t)(uint32_t)(menu_button_draw_shape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t menu_button_draw_shape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define menu_button_draw_shape(sp, ...) (menu_button_draw_shape)(__VA_ARGS__)
#endif
/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
void get_do_menu_button_draw_shape(struct o_1022f5c0_1 *arg4, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    struct o_n16675 **esi;
    struct o_n16675 **t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = (get_font_by_index(1u, out_eax), ((struct o_n16675 **)(*out_eax)));
    if (t1 != 0)
    {
        esi = t1;
        t2 = (*esi)->f_184;
        *out_eax = arg1 + 4u;
        t3 = (XI_AT(-40) menu_do_menu_button_rect_get_a((struct o_10117020_0 *)arg4, 0x3f800000u, t2, arg1 + 4u, arg2, arg3, 0u, 0u, 0u, 0u, (uintptr_t)esi, 0u));
        t4 = (*esi)->f_98;
        ((uint32_t)menu_button_draw_shape(-32, (uintptr_t)arg4, arg1, arg2, t4, 0u, 0u, 0u, 0u, (uintptr_t)esi, 0u, out_eax));
    }
    return;
}

#undef menu_button_draw_shape
#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_menu_button_draw_shape(a0, a1, a2, a3, a4, a5) (XI_SP(a4) get_do_menu_button_draw_shape((struct o_1022f5c0_1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
