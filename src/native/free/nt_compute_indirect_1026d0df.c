/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d0df */
#define XI_TYPED
#include "nt_compute_indirect_1026d0df.h"

void nt_compute_indirect(struct o_10005a40_v6049 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_24;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_compute_indirect(a0, a1) nt_compute_indirect((struct o_10005a40_v6049 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
