/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231840 */
#define XI_TYPED
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_10231840.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a_10231e90.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step_100fdf80.h"
#include "get_do_module_do_qsort_shared_step_100fdf20.h"
#include "menu_do_menu_button_draw_text_shadow_shared_step_100a37a0.h"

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
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void get_do_OnDrawPrimitive_inner_step_shared_step_a(struct o_10231840_0 *self, struct o_1022f5c0_1 *arg1, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint8_t *)(uintptr_t)(xi_my + (-16)))
#define l_f (*(uint32_t *)(uintptr_t)(xi_my + (-15)))
#define l_b (*(uint32_t *)(uintptr_t)(xi_my + (-11)))
#define l_7 (*(uint32_t *)(uintptr_t)(xi_my + (-7)))
#define l_3 (*(uint16_t *)(uintptr_t)(xi_my + (-3)))
#define l_1 (*(uint8_t *)(uintptr_t)(xi_my + (-1)))
#else
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uint8_t l_10;
    uint32_t l_f;
    uint32_t l_b;
    uint32_t l_7;
    uint16_t l_3;
    uint8_t l_1;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = (uint32_t)(*out_edx);
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t3;
    void *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = g_103d3c84.a_0[0].f_0;
    l_f = 0u;
    l_14 = in_ebx;
    l_b = 0u;
    l_10 = (uint8_t)((uint8_t)t1);
    t2 = arg_0x8;
    l_7 = 0u;
    l_18 = in_esi;
    l_1c = in_edi;
    l_3 = (uint16_t)0u;
    l_20 = t2;
    l_1 = (uint8_t)0u;
    *out_eax = t2;
    *out_edx = 0u;
    t3 = (MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a((struct o_10231e90_0 *)self, t2, out_eax), (*out_eax));
    t4 = ((void *)(*out_ecx));
    t5 = (uint32_t)(*out_edx);
    l_20 = t3;
    l_24 = (uintptr_t)(&g_106689e0);
    *out_ecx = (uintptr_t)t4;
    *out_edx = t5;
    t6 = get_do_module_do_qsort_shared_step((struct o_100fdf20_0 *)(&g_106689e0), t3, t3, out_ecx, out_edx);
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (*out_edx);
    l_28 = 0x23u;
    l_2c = 0u;
    arg_0x8 = (uint32_t)((uint8_t)t6);
    *out_edx = t8;
    t9 = (uintptr_t)Menu_GetTableEntry(0u, 0x23u);
    t10 = (*out_edx);
    l_20 = t9;
    l_24 = 5u;
    l_28 = 4u;
    *out_edi = (uintptr_t)arg1;
    t11 = ((uint32_t)menu_button_draw_shape(-52, (uintptr_t)arg1, 4u, 5u, t9, in_ebp, 0u, 0u, edx, in_esi, 0u, out_eax));
    t12 = arg_0x8;
    l_20 = t12;
    l_24 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    (XI_AT(-48) menu_do_menu_button_draw_text_shadow_shared_step(0u, ((void *)(*out_ecx)), (uintptr_t)(&l_10), t12, in_ebp, edx, in_esi, out_eax, out_ecx, out_edx));
    t13 = (uint32_t)(*out_edx);
    l_20 = arg3;
    l_24 = (uintptr_t)(&l_10);
    l_28 = 0u;
    l_2c = 0x10u;
    *out_ebx = arg3;
    *out_edi = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = t13;
    t14 = ((uint32_t)menu_button_draw_text_shadow(-56, (uintptr_t)arg1, 0x10u, 0u, (uintptr_t)(&l_10), arg3, in_esi));
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    l_20 = arg3;
    l_24 = 0u;
    l_28 = 0u;
    l_2c = t3;
    *out_edx = t16;
    t17 = (XI_AT(-44) XiAtelMess_format_braced_shared_step(t3, 0u, 0));
    t18 = (uint32_t)(*out_edx);
    l_24 = t17;
    l_28 = 0u;
    l_2c = 0x3au;
    *out_ebx = arg3;
    *out_edi = (uintptr_t)arg1;
    *out_edx = t18;
    t19 = ((uint32_t)menu_button_draw_text_shadow(-52, (uintptr_t)arg1, 0x3au, 0u, t17, arg3, in_esi));
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    l_20 = t3;
    l_24 = (uintptr_t)(&g_106689e0);
    *out_edx = t21;
    t22 = get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step((struct o_100fdf80_0 *)(&g_106689e0), t3);
    t23 = (uint32_t)(*out_edx);
    if ((uint32_t)t22 <= 0xf423fu)
    {
        eax = t22;
        edx = t23;
    }
    else
    {
        edx = t23;
        eax = 0xf423fu;
    }
    l_20 = eax;
    l_24 = (uintptr_t)(&g_103869c8);
    l_28 = (uintptr_t)(&l_10);
    *out_ebx = arg3;
    *out_eax = eax;
    t24 = ((uint32_t)fn_10312031(-52, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_103869c8), in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_103869c8)));
    l_20 = arg3;
    l_24 = (uintptr_t)(&l_10);
    l_28 = 0u;
    l_2c = 0xfau;
    *out_ebx = arg3;
    *out_edi = (uintptr_t)arg1;
    ((uint32_t)menu_button_draw_text_shadow(-40, (uintptr_t)arg1, 0xfau, 0u, (uintptr_t)(&l_10), arg3, in_esi));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}

#undef menu_button_draw_shape
#undef menu_button_draw_text_shadow
#undef fn_10312031
#undef l_1
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_3
#undef l_7
#undef l_b
#undef l_f

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_OnDrawPrimitive_inner_step_shared_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) get_do_OnDrawPrimitive_inner_step_shared_step_a((struct o_10231840_0 *)(uintptr_t)(a0), (struct o_1022f5c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
