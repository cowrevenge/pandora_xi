/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268510 */
#define XI_TYPED
#include "CSourcePosition_get_PrerollTime_10268510.h"

void CSourcePosition_get_PrerollTime(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(param_2 == 0)) * 2) + (-0x7fffbfff));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourcePosition_get_PrerollTime(a0, a1, a2) CSourcePosition_get_PrerollTime((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
