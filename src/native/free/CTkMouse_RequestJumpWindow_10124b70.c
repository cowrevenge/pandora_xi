/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124b70 */
#define XI_TYPED
#include "CTkMouse_RequestJumpWindow_10124b70.h"
#include "CTkMenuCtrlData_GetTargetButtonPoint_1011abf0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#include "Menu_GetFocusedItem_10160c90.h"

uintptr_t CTkMouse_RequestJumpWindow(struct o_10124b70_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10003710_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10003710_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100c3480_v837 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_c.f_0 = in_esi;
    self->f_48 = 0x41900000u;
    *out_edx = in_edx;
    t1 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), &reg_ecx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t3 = (Menu_GetFocusedItem((struct o_10160c90_0 *)(&g_10621838), &pnx_callee_eax), ((struct o_100c3480_v837 *)pnx_callee_eax));
        }
        t4 = (*out_edx);
        l_10.f_0 = (uintptr_t)(&l_8);
        t5 = (XI_AT(-20) CTkMenuCtrlData_GetTargetButtonPoint((struct o_1011abf0_0 *)t3, (struct o_100033c0_v18 *)(&l_8), reg_eax, reg_edi, (*out_edx), reg_esi, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (((uint8_t)t5) == 0u)
        {
            eax = t5;
        }
        else
        {
            eax = t5;
            l_10.f_0 = 0u;
            l_14.f_0 = (uintptr_t)(&l_8);
            t6 = (XI_AT(-24) CTkMouse_CTkMouse_SetMousePoint((struct o_10124700_0 *)self, eax, reg_ebx, reg_edi, reg_esi, 0u, (uintptr_t)(&l_8), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            eax = t6;
        }
    }
    return eax;
}

#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_RequestJumpWindow(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkMouse_RequestJumpWindow((struct o_10124b70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
