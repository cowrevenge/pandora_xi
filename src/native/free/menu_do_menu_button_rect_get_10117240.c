/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117240 */
#define XI_TYPED
#include "menu_do_menu_button_rect_get_10117240.h"

/* not converted yet: menu_button_rect_get */
#ifdef XI_JUDGE32
#include "menu_button_rect_get_10117020.h"
#define menu_button_rect_get(a0, a2, a3) (menu_button_rect_get)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void menu_button_rect_get(uintptr_t, uintptr_t, uintptr_t *);
#endif
void menu_do_menu_button_rect_get(struct o_101170f0_0 *self, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    struct o_n5353 l_8;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    uint32_t t2;
    l_8.f_0 = (uint16_t)0u;
    *((uint16_t *)&l_8.p_2) = (uint16_t)0u;
    *((uint16_t *)&l_8.p_4) = (uint16_t)0u;
    *((uint16_t *)&l_8.p_6) = (uint16_t)0u;
    l_c = (uintptr_t)(&l_8);
    (menu_button_rect_get((uintptr_t)self, (uintptr_t)(&l_8), &pnx_callee_edx), 0u);
    l_c = arg6;
    l_10 = arg5;
    l_14 = arg3;
    l_18 = arg4;
    t1 = arg2 + ((uint32_t)((int16_t)(*((uint16_t *)&l_8.p_2))));
    l_1c = t1;
    t2 = arg1 + ((uint32_t)((int16_t)l_8.f_0));
    l_20 = t2;
    XI_CALL((uintptr_t)c_10156c30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)arg4, (uintptr_t)arg3, (uintptr_t)arg5, (uintptr_t)arg6);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_menu_button_rect_get(a0, a1, a2, a3, a4, a5, a6, a7) menu_do_menu_button_rect_get((struct o_101170f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6))
