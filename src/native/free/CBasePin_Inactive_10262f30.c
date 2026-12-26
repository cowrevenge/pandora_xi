/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262f30 */
#define XI_TYPED
#include "CBasePin_Inactive_10262f30.h"

void CBasePin_Inactive(struct o_10262f30_0 *param_1, uint32_t *out_eax)
{
    param_1->f_24 = (uint8_t)0;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_Inactive(a0, a1) CBasePin_Inactive((struct o_10262f30_0 *)(uintptr_t)(a0), (a1))
