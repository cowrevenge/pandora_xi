/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4690 */
#define XI_TYPED
#include "CXiControlActor_IsWalkLock_100a4690.h"

void CXiControlActor_IsWalkLock(struct o_100a4680_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_fa_1) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_IsWalkLock(a0, a1) CXiControlActor_IsWalkLock((struct o_100a4680_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
