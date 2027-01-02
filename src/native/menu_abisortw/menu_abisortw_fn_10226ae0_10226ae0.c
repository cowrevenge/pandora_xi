/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226ae0 */
#define XI_TYPED
#include "menu_abisortw_fn_10226ae0_10226ae0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_102267f0.h"

uintptr_t menu_abisortw_fn_10226ae0(uintptr_t self, uintptr_t arg1, uintptr_t arg2)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10226b08;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        goto L_10226b0f;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) == 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        goto L_10226b16;
    }
    reg_eax = arg2;
    t1 = ((XI_AT(-16) KaListBox_OnKeyDown(self, arg1, arg2, reg_edx, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
    eax = t1;
    reg_esi = in_esi;
    return eax;
L_10226b08:;
    reg_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    t2 = ((XI_AT(-8) menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page((struct o_102267f0_0 *)self, &pnx_callee_eax, &reg_edx)), (uint32_t)pnx_callee_eax);
    eax = t2;
L_10226b0f:;
    ((struct o_10226ae0_0 *)self)->f_64 = 1u;
L_10226b16:;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10226ae0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_abisortw_fn_10226ae0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
