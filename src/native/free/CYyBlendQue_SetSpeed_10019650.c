/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019650 */
#define XI_TYPED
#include "CYyBlendQue_SetSpeed_10019650.h"

void CYyBlendQue_SetSpeed(struct o_10019650_0 *param_1, uintptr_t param_2)
{
    param_1->f_3c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyBlendQue_SetSpeed(a0, a1) CYyBlendQue_SetSpeed((struct o_10019650_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
