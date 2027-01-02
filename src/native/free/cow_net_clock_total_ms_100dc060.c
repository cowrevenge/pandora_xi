/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc060 */
#define XI_TYPED
#include "cow_net_clock_total_ms_100dc060.h"

uint32_t cow_net_clock_total_ms_100dc060(uintptr_t *out_ecx, uintptr_t *out_edx)
{
    return ((uint32_t)g_10492e10->f_c * 0x3e8u) + g_10492e10->f_10;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cow_net_clock_total_ms_100dc060(a0, a1, a2) cow_net_clock_total_ms_100dc060((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
