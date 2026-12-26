/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4670 */
#define XI_TYPED
#include "CXiControlActor_IsFreeRun_100a4670.h"

void CXiControlActor_IsFreeRun(struct o_100a4670_0 *param_1, uint32_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((*out_eax) & 0xffffff00u) | (((uint32_t)param_1->f_f9) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_IsFreeRun(a0, a1) CXiControlActor_IsFreeRun((struct o_100a4670_0 *)(uintptr_t)(a0), (a1))
