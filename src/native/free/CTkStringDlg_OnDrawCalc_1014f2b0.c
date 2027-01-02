/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f2b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkStringDlg_OnDrawCalc_1014f2b0.h"
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkStringDlg_SendOpe_1014f520.h"

uintptr_t CTkStringDlg_OnDrawCalc(uintptr_t self, uintptr_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100016c0_v840 l_8;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1012b4b0_t3 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_1014f2b0_v46 *t9;
    l_c.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), &reg_ecx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = (uint32_t)CTkMenuMng_CTkMenuMng_IsNoWindow((*out_eax), (uintptr_t)(&g_10621838), &pnx_callee_eax, &reg_ecx, out_edx);
        t4 = (*out_edx);
        if (((uint8_t)t3) != 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            edx = t4;
            if (((uint8_t)arg_0x4) == 0u)
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg_0x4);
            }
            else
            {
                if (g_10578198 == 0)
                {
                    eax = g_10578198;
                }
                else
                {
                    eax = g_10578198;
                    if (((struct o_100964f0_v74 *)eax)->f_8 != 0)
                    {
                        ecx = ((struct o_100964f0_v74 *)eax)->f_8;
                        if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
                        {
                            eax = (uintptr_t)ecx;
                        }
                        else
                        {
                            eax = (uintptr_t)ecx;
                            edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                            t5 = ((struct o_100016c0_v725 *)edx)->f_4;
                            l_8.f_0 = t5;
                            t6 = ((struct o_100016c0_v725 *)edx)->f_8;
                            *(&l_8.f_4) = t6;
                        }
                        l_10.f_0 = (uintptr_t)(&arg_at_4);
                        l_14.f_0 = (uintptr_t)(&l_8);
                        arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
                        *out_edx = (uintptr_t)(&l_8);
                        t7 = (uint32_t)(XI_AT(-24) CTkMenuCtrlData_IsOnButton((struct o_10118cb0_0 *)((struct o_1014f2b0_v28 *)eax), (struct o_100ad950_2 *)(&l_8), (uint8_t *)(&arg_at_4), (uintptr_t)((struct o_1014f2b0_v28 *)eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        t8 = (*out_edx);
                        if (((int16_t)t7) <= 0)
                        {
                            eax = t7;
                            edx = t8;
                        }
                        else
                        {
                            edx = t8;
                            if (((uint32_t)((int8_t)((struct o_1014f2b0_0 *)self)->a_0[0].f_14_1)) != 1u)
                            {
                                eax = ((uint32_t)((int8_t)((struct o_1014f2b0_0 *)self)->a_0[0].f_14_1)) - 1u;
                            }
                            else
                            {
                                l_10.f_0 = 1u;
                                l_14.f_0 = 2u;
                                t9 = *(struct o_1014f2b0_v46 **)((unsigned char *)self + XI_BY(0x8, 0x10));
                                t9->f_5a = (uint16_t)2u;
                                *out_eax = (uintptr_t)t9;
                                *out_edx = edx;
                                t10 = (XI_AT(-24) CTkStringDlg_SendOpe((struct o_1014f520_0 *)self, 0u, (uint32_t)reg_ebp, reg_ebx, reg_edi, (*out_edx), (uint32_t)reg_esi, 0u, 0u, 0u, 0u, 2u, 1u, &reg_ecx, out_edx));
                                t11 = (*out_edx);
                                eax = t10;
                                edx = t11;
                            }
                        }
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkStringDlg_OnDrawCalc((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
