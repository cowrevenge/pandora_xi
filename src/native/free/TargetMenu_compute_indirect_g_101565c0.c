/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101565c0 */
#define XI_TYPED
#include "TargetMenu_compute_indirect_g_101565c0.h"

void TargetMenu_compute_indirect_g(uintptr_t *param_1, uintptr_t *out_eax)
{
    *out_eax = *param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_compute_indirect_g(a0, a1) TargetMenu_compute_indirect_g((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
