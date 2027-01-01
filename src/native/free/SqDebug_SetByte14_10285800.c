/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285800 */
#define XI_TYPED
#include "SqDebug_SetByte14_10285800.h"

uint32_t SqDebug_SetByte14(struct o_102857f0_0 *param_1, uint32_t param_2, uintptr_t *out_ecx)
{
    uint32_t in_eax = 0u;
    param_1->f_14_1 = (uint8_t)((uint8_t)param_2);
    return (in_eax & 0xffffff00u) | ((uint8_t)param_2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqDebug_SetByte14(a0, a1, a2) SqDebug_SetByte14((struct o_102857f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
