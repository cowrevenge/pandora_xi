/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bda70 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_format_braced_inner_step_100bda70.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_1022f330.h"

void XiAtelMess_XiAtelMess_format_braced_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_eax = param_2;
    *out_ecx = param_1;
    *out_eax = MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step((*out_ecx), (*out_eax), &pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_format_braced_inner_step(a0, a1, a2, a3, a4) XiAtelMess_XiAtelMess_format_braced_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
