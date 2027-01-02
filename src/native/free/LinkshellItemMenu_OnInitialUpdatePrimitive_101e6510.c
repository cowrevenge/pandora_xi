/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6510 */
#define XI_TYPED
#include "LinkshellItemMenu_OnInitialUpdatePrimitive_101e6510.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "menu_link4_fn_101e5f90_101e5f90.h"

uintptr_t LinkshellItemMenu_OnInitialUpdatePrimitive(struct o_101e6510_0 *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1003ebf0_v275 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) menu_link4_fn_101e5f90(0u, (struct o_101e5f90_1 *)self, in_ebx, in_esi, (struct o_101e5f90_1 *)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_edx);
    if (g_10663520 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = g_10663520;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = (YkWndClinkItem_fn_101e34d0((struct o_101e34d0_0 *)ecx, out_eax, out_edx), ((struct o_1003ebf0_v275 *)(*out_eax)));
        t4 = (*out_edx);
        if (t3 == 0)
        {
            eax = (uintptr_t)t3;
            edx = t4;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t4;
            if (((struct o_1003ebf0_v275 *)eax)->f_2 == 4u)
            {
                *out_eax = (uintptr_t)((struct o_1003ebf0_v275 *)eax);
                *out_edx = edx;
                t5 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 3u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LinkshellItemMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) LinkshellItemMenu_OnInitialUpdatePrimitive((struct o_101e6510_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
