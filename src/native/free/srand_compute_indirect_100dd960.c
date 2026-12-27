/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd960 */
#define XI_TYPED
#include "srand_compute_indirect_100dd960.h"

void srand_compute_indirect(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((param_1 & 0xff) << 4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define srand_compute_indirect(a0, a1) srand_compute_indirect((a0), (uintptr_t *)(uintptr_t)(a1))
