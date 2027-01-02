/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6ac0 */
#define XI_TYPED
#include "menu_link9_OnInitialUpdatePrimitive_101e6ac0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "menu_link_update_member_buttons_101e6780.h"

uint32_t menu_link9_OnInitialUpdatePrimitive(struct o_10143630_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (self->f_14 == 1u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = (uint32_t)(XI_AT(-12) menu_link_update_member_buttons(self, 2u, 0u, 0u, 0u, edx, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_link9_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a3) menu_link9_OnInitialUpdatePrimitive((struct o_10143630_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
