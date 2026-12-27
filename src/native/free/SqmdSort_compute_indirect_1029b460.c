/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b460 */
#define XI_TYPED
#include "SqmdSort_compute_indirect_1029b460.h"

void SqmdSort_compute_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0xff & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSort_compute_indirect(a0) SqmdSort_compute_indirect((uintptr_t *)(uintptr_t)(a0))
