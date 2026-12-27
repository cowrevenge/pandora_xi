/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10217400 */
#define XI_TYPED
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_wrapper_10217400.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10216c20.h"

void menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_wrapper(struct o_10217400_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)param_1, (uintptr_t)param_1, out_eax, &pnx_callee_ebx), (*out_eax));
    param_1->f_e = (uint8_t)param_2;
    param_1->f_f = (uint8_t)param_3;
    param_1->f_10 = (uint8_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_wrapper(a0, a1, a2, a3, a4, a5, a6) menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_wrapper((struct o_10217400_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
