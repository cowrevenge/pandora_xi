/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a46c0 */
#define XI_TYPED
#include "CXiControlActor_IsControlLock_100a46c0.h"

void CXiControlActor_IsControlLock(struct o_100a46c0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_34[50].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_IsControlLock(a0, a1) CXiControlActor_IsControlLock((struct o_100a46c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
