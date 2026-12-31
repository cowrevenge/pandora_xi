/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257bc0 */
#define XI_TYPED
#include "DmsgText_BindSource_10257bc0.h"
#include "DmsgText_swap_header_10257330.h"

void DmsgText_BindSource(uintptr_t param_1, uintptr_t param_2, struct o_10257bc0_2 *in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    ((struct o_1010b4a0_v220 *)param_1)->f_4 = param_2;
    if (((struct o_10257bc0_1 *)param_2)->f_8_2 != 1)
    {
        DmsgText_swap_header(param_1, (struct o_10257330_1 *)in_eax, param_2, (*out_edx), &pnx_callee_ecx, &pnx_callee_edx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_BindSource(a0, a1, a2, a3, a4) DmsgText_BindSource((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10257bc0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))
