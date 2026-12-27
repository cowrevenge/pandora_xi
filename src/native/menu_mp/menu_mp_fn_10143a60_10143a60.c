/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143a60 */
#define XI_TYPED
#include "menu_mp_fn_10143a60_10143a60.h"
#include "draw_string_101c9780.h"

/* not converted yet: CTkMenuCtrlData_GetWindowLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void CTkMenuCtrlData_GetWindowLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetWindowLocate(sp, ...) (CTkMenuCtrlData_GetWindowLocate)(__VA_ARGS__)
#endif
void menu_mp_fn_10143a60(struct o_10143a60_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101a16e0_v5 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    uint32_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_101a16e0_v5 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    struct o_1012aa30_3 *ecx;
    struct o_1012aa30_3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = self->f_8;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101a16e0_v5 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (t1 != 0)
    {
        ecx = t1;
        l_c = (uintptr_t)(&l_8);
        (CTkMenuCtrlData_GetWindowLocate(52, (uintptr_t)ecx, (uintptr_t)(&l_8), 0u, (uintptr_t)(&l_8), &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    }
    l_c = 0x80808080u;
    l_10 = arg1;
    t2 = ((struct o_101a16e0_v5 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 0xau;
    l_14 = t2;
    t3 = l_8.f_0_4 + 0x44u;
    l_18 = t3;
    ((XI_AT(-28) draw_string(t3, t2, arg1, 0x80808080u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    l_1c = 0x80808080u;
    l_20 = arg2;
    t4 = ((struct o_101a16e0_v5 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 0x16u;
    l_24 = t4;
    t5 = l_8.f_0_4 + 0x44u;
    l_28 = t5;
    XI_CALL_AT(-8, (uintptr_t)c_101c9780, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 9u, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)arg2, (uintptr_t)0x80808080u, (uintptr_t)l_18, (uintptr_t)l_14, (uintptr_t)arg1, (uintptr_t)0x80808080u, (uintptr_t)l_8.f_0_4);
    l_2c = 0x80808080u;
    l_30 = arg3;
    t6 = ((struct o_101a16e0_v5 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 0x21u;
    l_34 = t6;
    t7 = l_8.f_0_4 + 0x44u;
    l_38 = t7;
    *out_eax = t7;
    *out_edx = t6;
    t8 = XI_CALL_AT(-4, (uintptr_t)c_101c9780, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 9u, (uintptr_t)t7, (uintptr_t)t6, (uintptr_t)arg3, (uintptr_t)0x80808080u, (uintptr_t)l_28, (uintptr_t)l_24, (uintptr_t)arg2, (uintptr_t)0x80808080u, (uintptr_t)l_18);
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    return;
}

#undef CTkMenuCtrlData_GetWindowLocate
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
#define menu_mp_fn_10143a60(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) menu_mp_fn_10143a60((struct o_10143a60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
