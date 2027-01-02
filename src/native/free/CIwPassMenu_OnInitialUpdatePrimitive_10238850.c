/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238850 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwPassMenu_OnInitialUpdatePrimitive_10238850.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"

uintptr_t CIwPassMenu_OnInitialUpdatePrimitive(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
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
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10164860_v3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    t1 = *(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t1->f_5d = (uint8_t)0u;
    {
        pnx_callee_eax = (uintptr_t)t1;
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        ((XI_AT(-20) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_14.f_0 = 1u;
    l_18.f_0 = 0u;
    (*(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_85 = (uint8_t)0u;
    (*(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_86 = (uint8_t)0u;
    (*(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_84 = (uint8_t)0u;
    *(&l_8.f_4) = g_103879dc;
    l_8.f_0 = g_103879d8;
    l_1c.f_0 = (uintptr_t)(&l_8);
    t2 = (uint32_t)g_103879dc + 0x20u;
    *(&l_8.f_4) = t2;
    *out_edx = (uintptr_t)(&l_8);
    t3 = g_103879d8;
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t4 = (*out_edx);
    t5 = *(&l_8.f_4);
    l_14.f_0 = t5;
    t6 = l_8.f_0;
    l_18.f_0 = t6;
    *out_edx = t4;
    t7 = (XI_AT(-28) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)(*(struct o_10164860_v3 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t6, t5, t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPassMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) CIwPassMenu_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
