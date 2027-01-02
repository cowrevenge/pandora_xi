/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c610 */
#define XI_TYPED
#include "EventTimerMenuSubA_OnDrawPrimitive_1012c610.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "EventTimerMenuSubA_OnDrawPrimitive_step_ntGameTimeDiff_1012c660.h"

uintptr_t EventTimerMenuSubA_OnDrawPrimitive(uintptr_t self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_102e5039_v51 l_8;
    struct o_101359c0_v40 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1012c280_v5 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_c.f_0 = in_esi;
    l_8.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0u;
    l_4.f_0_2 = (uint16_t)0u;
    t1 = ((struct o_1012c610_0 *)self)->f_8;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    l_10.f_0 = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    (XI_AT(-20) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t2 = (*out_edx);
    if (((struct o_1012c610_0 *)self)->f_14 != 1u)
    {
        eax = ((struct o_1012c610_0 *)self)->f_14 - 1u;
        edx = t2;
    }
    else
    {
        eax = ((struct o_1012c610_0 *)self)->f_14 - 1u;
        t3 = l_4.f_0_4;
        l_10.f_0 = t3;
        t4 = l_8.f_0_4;
        l_14.f_0 = t4;
        *out_edx = t4;
        t5 = ((XI_AT(-24) EventTimerMenuSubA_OnDrawPrimitive_step_ntGameTimeDiff(0u, (struct o_1012c660_1 *)self, t4, t3, (uint32_t)eax, reg_ebp, reg_ebx, (uint32_t)reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (struct o_1012c660_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventTimerMenuSubA_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a11) EventTimerMenuSubA_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12))))
