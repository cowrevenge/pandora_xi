/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a890 */
#define XI_TYPED
#include "CYyMotionQue_IsStopped_1001a890.h"

void CYyMotionQue_IsStopped(struct o_1001a890_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((int32_t)param_1->f_2c) < ((int32_t)0))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_IsStopped(a0, a1) CYyMotionQue_IsStopped((struct o_1001a890_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
