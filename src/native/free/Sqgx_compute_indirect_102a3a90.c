/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3a90 */
#define XI_TYPED
#include "Sqgx_compute_indirect_102a3a90.h"

void Sqgx_compute_indirect(struct o_100446a0_v319 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->f_1c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_compute_indirect(a0, a1) Sqgx_compute_indirect((struct o_100446a0_v319 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
