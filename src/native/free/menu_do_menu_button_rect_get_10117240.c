/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117240 */
#define XI_TYPED
#include "menu_do_menu_button_rect_get_10117240.h"
#include "menu_button_rect_get_10117020.h"

void menu_do_menu_button_rect_get(struct o_101170f0_0 *self, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t arg1, uint32_t arg2, uintptr_t arg3)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_1022f8a0_v97 l_8;
#endif
    uintptr_t reg_edx = 0u;
    uint32_t t1;
    uint32_t t2;
    l_8.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0u;
    ((struct o_100bdbe0_2 *)&l_8.f_4)->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_4 + 2)) = (uint16_t)0u;
    l_c.f_0 = (uintptr_t)(&l_8);
    (XI_AT(-16) menu_button_rect_get((struct o_10117020_0 *)self, (uintptr_t)(&l_8), &reg_edx));
    l_c.f_0 = arg6;
    l_10.f_0 = arg5;
    l_14.f_0 = arg3;
    l_18.f_0 = arg4;
    t1 = arg2 + ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)))));
    l_1c.f_0 = t1;
    t2 = arg1 + ((uint32_t)((int16_t)l_8.f_0_2));
    l_20.f_0 = t2;
    XI_CALL_AT(-8, (uintptr_t)c_10156c30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)arg4, (uintptr_t)arg3, (uintptr_t)arg5, (uintptr_t)arg6);
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_menu_button_rect_get(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) menu_do_menu_button_rect_get((struct o_101170f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6)))
