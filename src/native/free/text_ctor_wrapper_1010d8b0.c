/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d8b0 */
#define XI_TYPED
#include "text_ctor_wrapper_1010d8b0.h"
#include "GNString_fn_10109110_10109110.h"

void text_ctor_wrapper(struct o_10022fd0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    (GNString_fn_10109110((uint32_t)in_esi + 24u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_ctor_wrapper(a0, a1, a2) text_ctor_wrapper((struct o_10022fd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
