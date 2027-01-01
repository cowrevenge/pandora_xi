/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101170f0 */
#define XI_TYPED
#include "menu_button_draw_shape_101170f0.h"
#include "YmMenuShape_Draw_1011fb60.h"

/* not converted yet: menu_button_rect_get */
#ifdef XI_JUDGE32
#include "menu_button_rect_get_10117020.h"
#ifdef XI_STACK
#define menu_button_rect_get(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(menu_button_rect_get)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define menu_button_rect_get(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(menu_button_rect_get)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t menu_button_rect_get(uintptr_t, uintptr_t, uintptr_t *);
#define menu_button_rect_get(sp, ...) (menu_button_rect_get)(__VA_ARGS__)
#endif
uint32_t menu_button_draw_shape(struct o_101170f0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_1022f8a0_v97 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&l_8);
    l_8.f_0 = (uint16_t)0u;
    *((uint16_t *)&l_8.p_2) = (uint16_t)0u;
    ((struct o_101284f0_v13 *)&l_8.f_4)->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_4 + 2)) = (uint16_t)0u;
    *out_eax = (uintptr_t)(&l_8);
    t1 = menu_button_rect_get(-20, (uintptr_t)self, (uintptr_t)(&l_8), &reg_edx);
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0x80808080u;
    t2 = arg2 + ((uint32_t)((int16_t)(*((uint16_t *)&l_8.p_2))));
    l_1c.f_0 = t2;
    t3 = arg1 + ((uint32_t)((int16_t)l_8.f_0));
    l_20.f_0 = t3;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-36) YmMenuShape_Draw(0u, arg3, 0u, t3, t2, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    return 0u;
}

#undef menu_button_rect_get
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_button_draw_shape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a10) menu_button_draw_shape((struct o_101170f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11)))
