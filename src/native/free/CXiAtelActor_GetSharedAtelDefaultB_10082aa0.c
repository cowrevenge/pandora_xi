/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082aa0 */
#define XI_TYPED
#include "CXiAtelActor_GetSharedAtelDefaultB_10082aa0.h"

void CXiAtelActor_GetSharedAtelDefaultB(struct o_1047d4cc **out_eax)
{
    *out_eax = &g_1047d4cc;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_GetSharedAtelDefaultB(a0) CXiAtelActor_GetSharedAtelDefaultB((struct o_1047d4cc **)(uintptr_t)(a0))
