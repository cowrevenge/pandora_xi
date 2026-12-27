/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e61f0 */
#define XI_TYPED
#include "recv_0x0AE_mounts_100e61f0.h"

uint32_t recv_0x0AE_mounts(uintptr_t arg1, struct o_10025260_v32 *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = arg3->f_4;
    ((struct o_100e61f0_0 *)arg1)->f_2cf4b = t1;
    t2 = arg3->f_8;
    ((struct o_100e61f0_0 *)arg1)->f_2cf4f = t2;
    ((struct o_100e61f0_0 *)arg1)->f_2cf53 = (uint8_t)1u;
    *out_edx = t1;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x0AE_mounts(a0, a1, a2) recv_0x0AE_mounts((uintptr_t)(uintptr_t)(a0), (struct o_10025260_v32 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
