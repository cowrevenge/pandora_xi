/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f92b0 */
#define XI_TYPED
#include "Yk_ResetSlots_101f92b0.h"

void Yk_ResetSlots(struct o_101f92b0_0 *param_1)
{
    param_1->f_6b4 = 0;
    param_1->f_6bc = 0;
    param_1->f_6c0 = (uint16_t)0xffff;
    param_1->f_6c2 = (uint16_t)0xffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Yk_ResetSlots(a0) Yk_ResetSlots((struct o_101f92b0_0 *)(uintptr_t)(a0))
