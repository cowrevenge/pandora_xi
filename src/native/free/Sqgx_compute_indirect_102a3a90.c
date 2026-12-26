/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3a90 */
#define XI_TYPED
#include "Sqgx_compute_indirect_102a3a90.h"

void Sqgx_compute_indirect(struct o_102a3a90_0 *param_1, struct o_102a3a90_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_1c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_compute_indirect(a0, a1) Sqgx_compute_indirect((struct o_102a3a90_0 *)(uintptr_t)(a0), (struct o_102a3a90_0 **)(uintptr_t)(a1))
