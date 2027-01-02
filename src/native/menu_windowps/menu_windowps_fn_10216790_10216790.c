/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216790 */
#define XI_TYPED
#include "menu_windowps_fn_10216790_10216790.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_10212760.h"

void menu_windowps_fn_10216790(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(0) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes((struct o_10212760_0 *)((struct o_10216790_2 *)(*out_ecx)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_10216790(a0, a1, a2, a3) (XI_SP(a1) menu_windowps_fn_10216790((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
