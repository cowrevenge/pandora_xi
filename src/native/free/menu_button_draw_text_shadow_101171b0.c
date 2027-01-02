/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101171b0 */
#define XI_TYPED
#include "menu_button_draw_text_shadow_101171b0.h"
#include "menu_button_rect_get_10117020.h"
#include "mojishadow_10129f00.h"

uintptr_t menu_button_draw_text_shadow(struct o_101170f0_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100016c0_v840 l_14;
    struct o_10005a40_v6732 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    l_c.f_0 = in_esi;
    *(&l_14.f_4) = (uintptr_t)(&l_8);
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    ((XI_AT(-96) menu_button_rect_get((struct o_10117020_0 *)self, (uintptr_t)(&l_14), &pnx_callee_edx)), 0u);
    *(&l_14.f_4) = arg4;
    l_14.f_0 = 0u;
    l_18.f_0 = arg3;
    t1 = (uint32_t)arg2 + ((uint32_t)((int16_t)l_6));
    l_1c.f_0 = t1;
    t2 = (uint32_t)arg1 + ((uint32_t)((int16_t)l_8));
    l_20.f_0 = t2;
    ((XI_AT(-36) mojishadow(t2, t1, arg3, 0u, arg4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    return 0u;
    return 0u;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_button_draw_text_shadow(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_button_draw_text_shadow((struct o_101170f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
