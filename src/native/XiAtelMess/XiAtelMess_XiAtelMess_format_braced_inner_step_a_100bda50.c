/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bda50 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_format_braced_inner_step_a_100bda50.h"
#include "XiAtelMess_format_braced_inner_step_a_inner_step_1022ec10.h"

void XiAtelMess_XiAtelMess_format_braced_inner_step_a(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    *out_eax = XiAtelMess_format_braced_inner_step_a_inner_step((*out_ecx), (*out_eax), out_eax, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_format_braced_inner_step_a(a0, a1, a2, a3, a4, a5) XiAtelMess_XiAtelMess_format_braced_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
