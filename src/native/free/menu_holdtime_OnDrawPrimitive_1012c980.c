/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c980 */
#define XI_TYPED
#include "menu_holdtime_OnDrawPrimitive_1012c980.h"

/* not converted yet: CTkMenuCtrlData_GetWindowLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetWindowLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetWindowLocate(sp, ...) (CTkMenuCtrlData_GetWindowLocate)(__VA_ARGS__)
#endif
/* not converted yet: YkCommon_DrawFractionItem1A_wrapper_a */
#ifdef XI_JUDGE32
#include "YkCommon_DrawFractionItem1A_wrapper_a_1012c9d0.h"
#ifdef XI_STACK
#define YkCommon_DrawFractionItem1A_wrapper_a(sp, a0, a1, a2, a3, a5, a6) (YkCommon_DrawFractionItem1A_wrapper_a)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define YkCommon_DrawFractionItem1A_wrapper_a(sp, a0, a1, a2, a3, a5, a6) (YkCommon_DrawFractionItem1A_wrapper_a)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void YkCommon_DrawFractionItem1A_wrapper_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkCommon_DrawFractionItem1A_wrapper_a(sp, ...) (YkCommon_DrawFractionItem1A_wrapper_a)(__VA_ARGS__)
#endif
/* not converted yet: menu_holdtime_OnDrawPrimitive_step_draw_string_right */
#ifdef XI_JUDGE32
#include "menu_holdtime_OnDrawPrimitive_step_draw_string_right_1012ca00.h"
#ifdef XI_STACK
#define menu_holdtime_OnDrawPrimitive_step_draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20) (menu_holdtime_OnDrawPrimitive_step_draw_string_right)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define menu_holdtime_OnDrawPrimitive_step_draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20) (menu_holdtime_OnDrawPrimitive_step_draw_string_right)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void menu_holdtime_OnDrawPrimitive_step_draw_string_right(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_holdtime_OnDrawPrimitive_step_draw_string_right(sp, ...) (menu_holdtime_OnDrawPrimitive_step_draw_string_right)(__VA_ARGS__)
#endif
uint32_t menu_holdtime_OnDrawPrimitive(struct o_1012c980_0 *self, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10015cb0_v950 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#else
    struct o_10015cb0_v950 l_10;
    uint16_t l_c;
    uint16_t l_a;
#endif
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10015cb0_v950 *buf = &l_10;
    *out_eax = 0u;
    *out_esi = (uintptr_t)self;
    l_10.f_0_2 = (uint16_t)((uint16_t)(*out_eax));
    ((struct o_10015cb0_v950 *)((unsigned char *)&l_10.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)(*out_eax));
    l_c = (uint16_t)((uint16_t)(*out_eax));
    l_a = (uint16_t)((uint16_t)(*out_eax));
    *out_ecx = (uintptr_t)self->f_8;
    *out_eax = CTkMenuCtrlData_GetWindowLocate(-20, (uintptr_t)((struct o_1012c280_v3 *)(*out_ecx)), (uintptr_t)buf, 0u, (uintptr_t)buf, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, &pnx_callee_edx);
    uint32_t ecx = ((struct o_10015cb0_v950 *)((unsigned char *)&l_10.f_0_4 + 2))->f_0_4;
    uint32_t edx = l_10.f_0_4;
    uint32_t eax = ((struct o_10015cb0_v950 *)((unsigned char *)&l_10.f_0_4 + 2))->f_0_4;
    *out_eax = (uint32_t)((uint32_t)(YkCommon_DrawFractionItem1A_wrapper_a(-24, (uintptr_t)self, edx, ecx, eax, out_ecx, &pnx_callee_edx), 0u));
    ecx = l_10.f_0_4;
    *out_eax = (uint32_t)((uint32_t)(menu_holdtime_OnDrawPrimitive_step_draw_string_right(-24, (uintptr_t)self, ecx, eax, eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, &pnx_callee_edx), 0u));
    *out_esi = saved_esi;
    return (uint32_t)(*out_eax);
    return eax;
}

#undef CTkMenuCtrlData_GetWindowLocate
#undef YkCommon_DrawFractionItem1A_wrapper_a
#undef menu_holdtime_OnDrawPrimitive_step_draw_string_right
#undef l_10
#undef l_a
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_holdtime_OnDrawPrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a2) menu_holdtime_OnDrawPrimitive((struct o_1012c980_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
