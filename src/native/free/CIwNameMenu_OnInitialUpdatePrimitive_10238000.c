/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238000 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwNameMenu_OnInitialUpdatePrimitive_10238000.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "vulgar_word_dictionary_load_wrapper_101ba220.h"

uint32_t CIwNameMenu_OnInitialUpdatePrimitive(struct o_10238000_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    t1 = self->a_0[0].f_8_4;
    ((struct o_10164350_t3 *)t1)->f_5d = (uint8_t)0u;
    {
        pnx_callee_eax = t1;
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        ((XI_AT(-20) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    t3 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60));
    l_14.f_0 = t3;
    ((XI_AT(-24) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t3, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t4 = self->a_0[0].f_8_4;
    ((struct o_10164350_t3 *)t4)->f_85 = (uint8_t)0u;
    t5 = self->a_0[0].f_8_4;
    ((struct o_10164350_t3 *)t5)->f_86 = (uint8_t)0u;
    *(uint8_t *)((unsigned char *)(self->a_0[0].f_8_4) + XI_BY(0x84, 0x108)) = (uint8_t)0u;
    *out_eax = t5;
    *out_edx = t4;
    t6 = (XI_AT(-20) CTkMenuCtrlData_EnableDrawButtonALL((struct o_101187a0_1 *)self->a_0[0].f_8_4, (*out_eax), reg_edi, (*out_edx), &pnx_callee_edi, out_edx));
    t7 = (*out_edx);
    l_14.f_0 = 2u;
    l_18.f_0 = 0x10u;
    *out_edx = t7;
    t8 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 0x10u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = 2u;
    (XI_AT(-28) CTkMenuCtrlData_DisableDrawButton((void *)self->a_0[0].f_8_4, 2u, 0u, (*out_edx), out_edx));
    l_14.f_0 = 1u;
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_8.f_0 = g_103879d8;
    *(&l_8.f_4) = g_103879dc;
    t10 = g_103879d8;
    t11 = g_103879dc;
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t12 = *(&l_8.f_4);
    l_14.f_0 = t12;
    t13 = l_8.f_0;
    l_18.f_0 = t13;
    *out_edx = t12;
    t14 = self->a_0[0].f_8_4;
    t15 = (XI_AT(-28) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)t14, t13, t12, t13, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    return (XI_AT(0) vulgar_word_dictionary_load_wrapper(0u, (uint32_t)reg_edi, t17, reg_esi));
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwNameMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CIwNameMenu_OnInitialUpdatePrimitive((struct o_10238000_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
