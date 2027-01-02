/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100083b0 */
#define XI_TYPED
#include "incr_counter_if_active_100083b0.h"

uint32_t incr_counter_if_active_100083b0(struct o_100083b0_0 *arg_0x4, uint32_t *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = arg_0x4->f_1c;
    if (t1 & 1u)
    {
        t2 = *arg_0x8;
        *arg_0x8 = (uint32_t)(t2 + 1u);
    }
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define incr_counter_if_active_100083b0(a0, a1, a2, a3, a4) incr_counter_if_active_100083b0((struct o_100083b0_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
