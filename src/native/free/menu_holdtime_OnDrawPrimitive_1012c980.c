/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c980 */
#define XI_TYPED
#include "menu_holdtime_OnDrawPrimitive_1012c980.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkCommon_DrawFractionItem1A_wrapper_a_1012c9d0.h"
#include "menu_holdtime_OnDrawPrimitive_step_draw_string_right_1012ca00.h"

uintptr_t menu_holdtime_OnDrawPrimitive_1012c980(struct o_1012c980_0 *self, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n23159 *)(uintptr_t)(xi_my + (-8)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_n23159 l_8;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1012c280_v5 *t1;
    uintptr_t t2;
    void *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_8.f_0 = (uint16_t)0u;
    ((struct o_n23158 *)&l_8.f_2)->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_2 + 2)) = (uint16_t)0u;
    t1 = self->f_8;
    l_2 = (uint16_t)0u;
    l_10.f_0 = (uintptr_t)(&l_8);
    t2 = (XI_AT(-20) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    eax = t2;
    t3 = ((struct o_n23158 *)&l_8.f_2)->f_0_4;
    l_10.f_0 = (uintptr_t)t3;
    t4 = *(uint32_t *)((unsigned char *)&l_8);
    l_14.f_0 = t4;
    *out_edx = t4;
    (XI_AT(-24) YkCommon_DrawFractionItem1A_wrapper_a((struct o_10072540_v43 *)self, t4, (struct o_1012c030_2 *)t3, reg_eax, out_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    edx = t5;
    t6 = (uintptr_t)((struct o_n23158 *)&l_8.f_2)->f_0_4;
    l_10.f_0 = t6;
    t7 = *(uint32_t *)((unsigned char *)&l_8);
    l_14.f_0 = t7;
    *out_edx = (uint32_t)edx;
    t8 = ((XI_AT(-24) menu_holdtime_OnDrawPrimitive_step_draw_string_right((struct o_1012ca00_0 *)self, t7, t6, t6, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), (uint32_t)(*out_esi), 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    *out_esi = l_c.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_2
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_holdtime_OnDrawPrimitive_1012c980(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_holdtime_OnDrawPrimitive_1012c980((struct o_1012c980_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
