/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082770 */
#define XI_TYPED
#include "XiActor_IsParallelMove_v_10082770.h"

void XiActor_IsParallelMove_v(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_IsParallelMove_v(a0) XiActor_IsParallelMove_v((uintptr_t *)(uintptr_t)(a0))
