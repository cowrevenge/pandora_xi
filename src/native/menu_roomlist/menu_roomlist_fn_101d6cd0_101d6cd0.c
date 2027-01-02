/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6cd0 */
#define XI_TYPED
#include "menu_roomlist_fn_101d6cd0_101d6cd0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"

uintptr_t menu_roomlist_fn_101d6cd0(struct o_1012e6d0_v172 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = g_104dfd98;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (uint32_t)(menu_roomlist_fn_100f97a0(t1, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t4 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101d6cd0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_roomlist_fn_101d6cd0((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
