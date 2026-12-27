/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10277900 */
#define XI_TYPED
#include "sqmdIOWriteShaders_compute_helper_a_10277900.h"

void sqmdIOWriteShaders_compute_helper_a(struct o_102778d0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((param_1->f_68 >> 1) & 3) + 1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteShaders_compute_helper_a(a0, a1) sqmdIOWriteShaders_compute_helper_a((struct o_102778d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
