/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143a60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_mp_fn_10143a60_10143a60.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "draw_string_101c9780.h"

uintptr_t menu_mp_fn_10143a60(struct o_10143a60_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10008020_v122 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10131b70_v120 *ecx;
    struct o_10131b70_v120 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = *(struct o_10131b70_v120 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (t1 != 0)
    {
        ecx = t1;
        l_c.f_0 = (uintptr_t)(&l_8);
        (XI_AT(-16) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)ecx, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    }
    l_c.f_0 = 0x80808080u;
    l_10.f_0 = arg1;
    t2 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 0xau;
    l_14.f_0 = t2;
    t3 = l_8.f_0_4 + 0x44u;
    l_18.f_0 = t3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-28) draw_string(t3, t2, arg1, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    l_1c.f_0 = 0x80808080u;
    l_20.f_0 = arg2;
    t4 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 0x16u;
    l_24.f_0 = t4;
    t5 = l_8.f_0_4 + 0x44u;
    l_28.f_0 = t5;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = arg1;
        l_c.f_0 = 0x80808080u;
        l_8.f_0_4 = l_8.f_0_4;
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-44) draw_string(t5, t4, arg2, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    l_2c.f_0 = 0x80808080u;
    l_30.f_0 = arg3;
    t6 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 0x21u;
    l_34.f_0 = t6;
    t7 = l_8.f_0_4 + 0x44u;
    l_38.f_0 = t7;
    *out_eax = t7;
    *out_edx = t6;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = arg2;
        l_1c.f_0 = 0x80808080u;
        l_18.f_0 = l_18.f_0;
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-60) draw_string(t7, t6, arg3, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_fn_10143a60(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_mp_fn_10143a60((struct o_10143a60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
