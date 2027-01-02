/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c7f0 */
#define XI_TYPED
#include "EventTimerMenuSubA_OnDrawCalc_1012c7f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uintptr_t EventTimerMenuSubA_OnDrawCalc(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100be060_v844 l_10;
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
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-36) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_105781ec, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(XI_AT(-36) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_1057817c, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t4 = (uint32_t)(*out_edx);
    l_10.f_0 = 0x10u;
    *(&l_10.f_4) = 0u;
    if (((uint8_t)t3) == 0u)
    {
        edx = t4;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t1);
        goto L_1012c85d;
    }
    edx = t4;
    if (g_1057817c == 0)
    {
        ecx = 0u;
        loc_c = 0u;
        goto L_1012c873;
    }
    eax = g_1057817c;
    if (((struct o_100b0a00_v227 *)eax)->f_8 == 0)
    {
        ecx = 0u;
        edx = (uintptr_t)((struct o_100b0a00_v227 *)eax)->f_8;
        loc_c = 0u;
        goto L_1012c873;
    }
    edx = (uintptr_t)((struct o_100b0a00_v227 *)eax)->f_8;
    l_8 = (uint16_t)0u;
    l_24.f_0 = (uintptr_t)(&l_8);
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = (uintptr_t)((struct o_1012bf60_v5 *)edx);
    (XI_AT(-40) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012bf60_v5 *)edx), reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t5 = (*out_edx);
    ecx = (uint32_t)((int16_t)l_2);
    edx = t5;
L_1012c86b:;
    l_10.f_0 = 0x10u;
    *(&l_10.f_4) = ecx;
    loc_c = ecx;
L_1012c873:;
    if (((struct o_1012c7f0_0 *)self)->f_8->f_52 != 0x10u)
    {
        goto L_1012c884;
    }
    eax = (uintptr_t)((struct o_1012c7f0_0 *)self)->f_8;
    if ((uint32_t)((int16_t)((struct o_1012c410_t3 *)eax)->f_54) == ecx)
    {
        edx = (uint32_t)((int16_t)((struct o_1012c410_t3 *)eax)->f_54);
        goto L_1012c8a7;
    }
    edx = (uint32_t)((int16_t)((struct o_1012c410_t3 *)eax)->f_54);
L_1012c884:;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t6 = CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_10), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t7 = *(&l_10.f_4);
    l_24.f_0 = t7;
    l_28.f_0 = 0x10u;
    *out_edx = 0x10u;
    t8 = (XI_AT(-44) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)((struct o_1012c7f0_0 *)self)->f_8, 0x10u, t7, t6, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1012c8a7:;
    *out_edx = edx;
    return eax;
L_1012c85d:;
    if (((uint8_t)ebx) != 0u)
    {
        ecx = 0x5eu;
    }
    else
    {
        ecx = 0x2fu;
    }
    goto L_1012c86b;
    return 0u;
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
#undef l_4
#undef l_6
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventTimerMenuSubA_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) EventTimerMenuSubA_OnDrawCalc((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
