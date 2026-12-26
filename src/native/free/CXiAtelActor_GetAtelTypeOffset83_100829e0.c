/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100829e0 */
#define XI_TYPED
#include "CXiAtelActor_GetAtelTypeOffset83_100829e0.h"

void CXiAtelActor_GetAtelTypeOffset83(struct o_100829e0_0 *param_1, uint32_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_a4 + (-0x53))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_GetAtelTypeOffset83(a0, a1) CXiAtelActor_GetAtelTypeOffset83((struct o_100829e0_0 *)(uintptr_t)(a0), (a1))
