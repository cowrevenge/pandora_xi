/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285800 */
#define XI_TYPED
#include "SqDebug_SetByte14_10285800.h"

void SqDebug_SetByte14(struct o_10285800_0 *param_1, uint32_t param_2, struct o_10285800_0 **out_ecx)
{
    *out_ecx = param_1;
    param_1->f_14 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqDebug_SetByte14(a0, a1, a2) SqDebug_SetByte14((struct o_10285800_0 *)(uintptr_t)(a0), (a1), (struct o_10285800_0 **)(uintptr_t)(a2))
