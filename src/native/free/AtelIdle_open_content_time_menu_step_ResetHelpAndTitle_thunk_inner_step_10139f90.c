/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139f90 */
#define XI_TYPED
#include "AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_inner_step_10139f90.h"
#include "TargetMenu_TickHelp_1013a010.h"

void AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_inner_step(struct o_10139f90_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    param_1->f_c = 1;
    param_1->f_14 = 0x5a;
    ((XI_AT(0) TargetMenu_TickHelp(((struct o_10139f90_3 *)(*out_ecx)), in_eax, 0u, (*out_edx), &pnx_callee_eax)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_inner_step(a0, a1, a2, a3, a4) (XI_SP(a2) AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_inner_step((struct o_10139f90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
