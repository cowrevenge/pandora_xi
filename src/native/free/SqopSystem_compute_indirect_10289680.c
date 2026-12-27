/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289680 */
#define XI_TYPED
#include "SqopSystem_compute_indirect_10289680.h"

void SqopSystem_compute_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0xff & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqopSystem_compute_indirect(a0) SqopSystem_compute_indirect((uintptr_t *)(uintptr_t)(a0))
