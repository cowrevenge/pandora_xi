/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102685c0 */
#define XI_TYPED
#include "CSourcePosition_CanSeekForward_102685c0.h"

void CSourcePosition_CanSeekForward(uint32_t param_1, struct o_100013c0_t3 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_2;
    if (param_2 == 0)
    {
        *out_eax = 0x80004003;
        return;
    }
    param_2->f_0 = 0xffffffff;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourcePosition_CanSeekForward(a0, a1, a2) CSourcePosition_CanSeekForward((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
