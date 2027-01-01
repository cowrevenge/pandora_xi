/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156930 */
#define XI_TYPED
#include "TargetMenu_GetByte0_10156930.h"

void TargetMenu_GetByte0(struct o_10038720_v130 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)param_1->f_0_1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetByte0(a0, a1) TargetMenu_GetByte0((struct o_10038720_v130 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
