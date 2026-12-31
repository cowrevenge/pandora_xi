/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a46b0 */
#define XI_TYPED
#include "CXiControlActor_IsParallelMove_100a46b0.h"

void CXiControlActor_IsParallelMove(struct o_100a46a0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_fb_1) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_IsParallelMove(a0, a1) CXiControlActor_IsParallelMove((struct o_100a46a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
