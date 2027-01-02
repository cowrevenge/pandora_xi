/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f44f0 */
#define XI_TYPED
#include "MogLayout1Menu_OnInitialUpdatePrimitive_101f44f0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "menu_phase_mode_set_101236e0.h"

uintptr_t MogLayout1Menu_OnInitialUpdatePrimitive(struct o_10145ca0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t t2;
    uintptr_t t3;
    self->a_0[0].f_14_4 = 0x42u;
    *out_edx = in_edx;
    menu_phase_mode_set(0x3eu);
    t1 = (*out_edx);
    if (((struct o_10010370_v12 *)g_10666e34)->a_18[(int32_t)((uint32_t)((struct o_10010370_v12 *)g_10666e34)->f_c)] <= 1u)
    {
        eax = g_10666e34;
        edx = t1;
    }
    else
    {
        eax = g_10666e34;
        edx = t1;
        *out_eax = eax;
        *out_edx = edx;
        t2 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout1Menu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) MogLayout1Menu_OnInitialUpdatePrimitive((struct o_10145ca0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
