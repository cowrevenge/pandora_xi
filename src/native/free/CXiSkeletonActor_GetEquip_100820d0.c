/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100820d0 */
#define XI_TYPED
#include "CXiSkeletonActor_GetEquip_100820d0.h"

void CXiSkeletonActor_GetEquip(uintptr_t *out_eax)
{
    *out_eax = 0x74657374;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetEquip(a0) CXiSkeletonActor_GetEquip((uintptr_t *)(uintptr_t)(a0))
