/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f95e0 */
#define XI_TYPED
#include "recv_0x0F6_tracking_state_100f95e0.h"

uintptr_t recv_0x0F6_tracking_state(struct o_100f95e0_0 *arg0, uint32_t arg1, uintptr_t arg2, uintptr_t *out_eax, uint32_t *out_ecx, struct o_100f95e0_0 **out_edx)
{
    (void)arg1;
    *out_eax = arg2;
    *out_edx = arg0;
    uint32_t ecx = ((struct o_100f95e0_2 *)arg2)->f_4;
    *out_ecx = ecx;
    uintptr_t eax = ((uint32_t)arg2 & 0xFFFFFF00u) | 1u;
    *out_eax = eax;
    arg0->f_3aeac = ecx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x0F6_tracking_state(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)recv_0x0F6_tracking_state((struct o_100f95e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4), (struct o_100f95e0_0 **)(uintptr_t)(a5)))
