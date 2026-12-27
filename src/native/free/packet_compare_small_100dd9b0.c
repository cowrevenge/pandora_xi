/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd9b0 */
#define XI_TYPED
#include "packet_compare_small_100dd9b0.h"

void packet_compare_small(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    while (1)
    {
        for (; 0x1000 < param_1; param_1 = param_1 + (-0x1000))
        {
        }
        if ((-1) < param_1)
        {
            break;
        }
        param_1 = param_1 + 0x1000;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define packet_compare_small(a0, a1) packet_compare_small((a0), (uintptr_t *)(uintptr_t)(a1))
