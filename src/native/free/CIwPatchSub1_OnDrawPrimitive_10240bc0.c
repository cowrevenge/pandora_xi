/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10240bc0 */
#define XI_TYPED
#include "CIwPatchSub1_OnDrawPrimitive_10240bc0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "ShapeMng_FindShape_10120450.h"
#include "mojishadow_10129f00.h"

uintptr_t CIwPatchSub1_OnDrawPrimitive(uintptr_t self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1012bf60_v5 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(&g_1036c19c);
    *out_edx = in_edx;
    (XI_AT(-24) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c19c), (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t1 = (*out_edx);
    l_14.f_0 = (uintptr_t)(&l_8);
    t2 = ((struct o_10240bc0_0 *)self)->f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t2, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    l_14.f_0 = 0x80808080u;
    l_18.f_0 = 0u;
    l_1c.f_0 = self + 0x14u;
    t3 = ((uint32_t)((int16_t)l_6)) + 6u;
    l_20.f_0 = t3;
    t4 = ((uint32_t)((int16_t)l_8)) - 0xc0u;
    l_24.f_0 = t4;
    *out_eax = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-40) mojishadow(t4, t3, self + 0x14u, 0u, 0x80808080u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    l_28.f_0 = 0x80808080u;
    t6 = l_6;
    l_6 = (uint16_t)((uint16_t)(t6 + 0x12u));
    l_2c.f_0 = 0u;
    l_30.f_0 = self + 0x214u;
    t7 = ((uint32_t)((int16_t)(t6 + 0x12u))) + 6u;
    l_34.f_0 = t7;
    t8 = ((uint32_t)((int16_t)l_8)) - 0xc0u;
    l_38.f_0 = t8;
    *out_eax = t8;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = self + 0x14u;
        l_18.f_0 = 0u;
        l_14.f_0 = 0x80808080u;
        l_10.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-60) mojishadow(t8, t7, self + 0x214u, 0u, 0x80808080u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    l_3c.f_0 = 0x80808080u;
    l_40.f_0 = 0u;
    l_44.f_0 = self + 0x414u;
    t10 = ((uint32_t)((int16_t)(l_6 + 0x12u))) + 6u;
    l_48.f_0 = t10;
    t11 = ((uint32_t)((int16_t)l_8)) - 0xc0u;
    l_4c.f_0 = t11;
    t12 = l_6;
    l_6 = (uint16_t)((uint16_t)(t12 + 0x12u));
    *out_eax = ((uint32_t)t9 & 0xffff0000u) | ((uint16_t)(t12 + 0x12u));
    *out_edx = t11;
    {
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = self + 0x214u;
        l_2c.f_0 = 0u;
        l_28.f_0 = 0x80808080u;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t13 = ((XI_AT(-80) mojishadow(t11, t10, self + 0x414u, 0u, 0x80808080u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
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
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub1_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwPatchSub1_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
