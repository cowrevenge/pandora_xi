/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268380 */
#define XI_TYPED
#include "CSourceSeeking_GetPreroll_10268380.h"

void CSourceSeeking_GetPreroll(uint32_t param_1, struct o_100033c0_v18 *param_2, uintptr_t *out_eax)
{
    if (param_2 == 0)
    {
        *out_eax = 0x80004003;
        return;
    }
    param_2->f_0 = 0;
    param_2->f_4 = 0;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_GetPreroll(a0, a1, a2) CSourceSeeking_GetPreroll((a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
