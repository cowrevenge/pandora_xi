/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156940 */
#define XI_TYPED
#include "TargetMenu_GetByte1_10156940.h"

void TargetMenu_GetByte1(struct o_100f63c0_v388 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)param_1->f_1_1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetByte1(a0, a1) TargetMenu_GetByte1((struct o_100f63c0_v388 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
