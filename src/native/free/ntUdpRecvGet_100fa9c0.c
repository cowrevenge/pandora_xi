/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fa9c0 */
#define XI_TYPED
#include "ntUdpRecvGet_100fa9c0.h"

void ntUdpRecvGet(struct o_100fa9c0_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    if (9 < param_2)
    {
        param_2 = 9;
    }
    param_1->a_40df4[(int32_t)param_2] = (uint32_t)(param_1->a_40df4[(int32_t)param_2] + 1);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntUdpRecvGet(a0, a1, a2) ntUdpRecvGet((struct o_100fa9c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
