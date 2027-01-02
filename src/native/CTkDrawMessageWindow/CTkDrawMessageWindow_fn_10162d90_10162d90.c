/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162d90 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10162d90_10162d90.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

void CTkDrawMessageWindow_fn_10162d90(uintptr_t self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10005130_9 *reg_eax = 0;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t2 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    t3 = ((struct o_10162d90_0 *)self)->f_52;
    ((struct o_10162d90_0 *)self)->f_32 = (uint16_t)((uint16_t)(((uint32_t)t1 - (uint32_t)t2) - 0xa0u));
    if (((int16_t)(((uint32_t)t1 - (uint32_t)t2) - 0xa0u)) > ((int16_t)t3))
    {
        ecx = ((uint32_t)self & 0xffff0000u) | t3;
        ((struct o_10162d90_0 *)self)->f_32 = (uint16_t)((uint16_t)((uint32_t)ecx));
    }
    if (((struct o_10162d90_0 *)self)->f_8 != 0)
    {
        ecx = (uintptr_t)((struct o_10162d90_0 *)self)->f_8;
        *out_edx = in_edx;
        t4 = (uint32_t)CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)((struct o_1011acc0_0 *)ecx), self + 0x24u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        t7 = ((uint32_t)t5 & 0xffff0000u) | ((uint16_t)(((struct o_10162d90_0 *)self)->f_2a - ((struct o_10162d90_0 *)self)->f_26));
        t8 = ((uint32_t)t6 & 0xffff0000u) | ((uint16_t)(((struct o_10162d90_0 *)self)->f_32 + 0xeu));
        t9 = (t4 & 0xffff0000u) | ((struct o_10162d90_0 *)self)->f_26;
        t10 = ((uint32_t)t9 & 0xffff0000u) | ((struct o_10162d90_0 *)self)->f_24;
        {
            l_14.f_0 = 1u;
            pnx_callee_eax = (uintptr_t)reg_eax;
            (XI_AT(-40) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)((struct o_10162d90_0 *)self)->f_8, t7, 0u, 0u, t10, t9, t8, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    return;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10162d90(a0, a1, a2, a3, a4) (XI_SP(a2) CTkDrawMessageWindow_fn_10162d90((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
