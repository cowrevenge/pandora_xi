/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238aa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwServMenu_OnInitialUpdatePrimitive_10238aa0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_setString_101c5f30.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uintptr_t CIwServMenu_OnInitialUpdatePrimitive(struct o_10238aa0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n23160 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n23160 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10164860_v3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    t1 = *(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t1->f_5d = (uint8_t)0u;
    t2 = (uintptr_t)g_10662da0;
    {
        pnx_callee_eax = (uintptr_t)t1;
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        ((XI_AT(-20) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)t2, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    eax = (uintptr_t)(&g_103d3c84);
    ecx = t3;
L_10238ac4:;
    t4 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_103d3c84) + 24) = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
        goto L_10238ac4;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    l_14.f_0 = (uintptr_t)(&g_103d3c84);
    *out_eax = eax;
    *out_edx = (uint32_t)(((uintptr_t)(&self->a_0[0].f_18_4) - (uintptr_t)(&g_103d3c84)) / XI_BY(1, 296) * XI_BY(1, 148));
    t5 = (XI_AT(-24) XiTextInputContext_setString((uintptr_t)self->a_0[0].f_38_4, (uintptr_t)(&g_103d3c84), 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_edx);
    t7 = (uintptr_t)self->a_0[0].f_38_4;
    l_14.f_0 = t7;
    ((XI_AT(-24) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t7, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    l_14.f_0 = 1u;
    l_18.f_0 = 0u;
    (*(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_85 = (uint8_t)0u;
    (*(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_86 = (uint8_t)0u;
    (*(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_84 = (uint8_t)0u;
    *(&l_8.f_4) = g_103879dc;
    t8 = (uint32_t)g_103879dc + 0x40u;
    *(&l_8.f_4) = t8;
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_8.f_0 = g_103879d8;
    *out_eax = (uintptr_t)(&l_8);
    t9 = g_103879d8;
    t10 = CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t11 = *(&l_8.f_4);
    l_14.f_0 = t11;
    t12 = l_8.f_0;
    l_18.f_0 = t12;
    *out_edx = t12;
    t13 = (XI_AT(-28) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)(*(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t12, t11, t10, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwServMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CIwServMenu_OnInitialUpdatePrimitive((struct o_10238aa0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
