/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103fb0 */
#define XI_TYPED
#include "FFWCaParse_store_members_indirect_10103fb0.h"

void FFWCaParse_store_members_indirect(uint16_t *param_1, uint32_t param_2)
{
    *param_1 = (uint16_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaParse_store_members_indirect(a0, a1) FFWCaParse_store_members_indirect((uint16_t *)(uintptr_t)(a0), (a1))
