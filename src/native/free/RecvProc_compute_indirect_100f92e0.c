/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f92e0 */
#define XI_TYPED
#include "RecvProc_compute_indirect_100f92e0.h"

void RecvProc_compute_indirect(struct o_1000f790_v127 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvProc_compute_indirect(a0, a1) RecvProc_compute_indirect((struct o_1000f790_v127 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
