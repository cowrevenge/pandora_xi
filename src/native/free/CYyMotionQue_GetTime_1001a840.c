/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a840 */
#define XI_TYPED
#include "CYyMotionQue_GetTime_1001a840.h"

void CYyMotionQue_GetTime(struct o_1001a840_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_30;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_GetTime(a0, a1) CYyMotionQue_GetTime((struct o_1001a840_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
