/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252130 */
#define XI_TYPED
#include "StMemWindowProcess_compute_helper_10252130.h"

void StMemWindowProcess_compute_helper(struct o_10252130_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_2;
    param_1->f_18 = (uint32_t)(param_1->f_18 + (uint32_t)param_2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StMemWindowProcess_compute_helper(a0, a1, a2, a3) StMemWindowProcess_compute_helper((struct o_10252130_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
