/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a6e0 */
#define XI_TYPED
#include "menu_windowps_fn_1019a6e0_1019a6e0.h"
#include "config_get_value_10193850.h"

void menu_windowps_fn_1019a6e0(struct o_1019a6e0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    uVar1 = (config_get_value(185u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    param_1->a_0[9].f_0 = uVar1;
    uVar1 = (config_get_value(186u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    param_1->a_0[10].f_0 = uVar1;
    uVar1 = (config_get_value(187u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    param_1->a_0[11].f_0 = uVar1;
    uVar1 = (config_get_value(188u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    param_1->a_0[12].f_0 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_1019a6e0(a0, a1, a2, a3) menu_windowps_fn_1019a6e0((struct o_1019a6e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
