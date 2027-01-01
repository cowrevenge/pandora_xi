/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102857f0 */
#define XI_TYPED
#include "SqDebug_GetFlagByte14_102857f0.h"

void SqDebug_GetFlagByte14(struct o_102857f0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)param_1->f_14_1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqDebug_GetFlagByte14(a0, a1) SqDebug_GetFlagByte14((struct o_102857f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
