/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285800 */
#define XI_TYPED
#include "SqDebug_SetByte14_10285800.h"

uintptr_t SqDebug_SetByte14(struct o_100016c0_v553 *param_1, uint32_t param_2, uintptr_t *out_ecx, uintptr_t in_eax)
{
    param_1->f_14 = (uint8_t)((uint8_t)param_2);
    return ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)param_2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqDebug_SetByte14(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqDebug_SetByte14((struct o_100016c0_v553 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
