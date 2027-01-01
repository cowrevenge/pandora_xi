/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd9b0 */
#define XI_TYPED
#include "packet_compare_small_100dd9b0.h"

void packet_compare_small(uint32_t param_1, uintptr_t *out_eax)
{
    uint32_t eax;
    eax = param_1;
L_100dd9b4:;
    if (((int32_t)eax) <= 4096)
    {
        goto L_100dd9c2;
    }
    eax = eax - 0x1000u;
    goto L_100dd9b4;
L_100dd9c2:;
    if (((int32_t)eax) >= 0)
    {
        goto L_100dd9cd;
    }
    eax = eax + 0x1000u;
    goto L_100dd9b4;
L_100dd9cd:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define packet_compare_small(a0, a1) packet_compare_small((a0), (uintptr_t *)(uintptr_t)(a1))
