/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1560 */
#define XI_TYPED
#include "pol_do_STATUS_ActiveCharIndexGet_inner_step_100f1560.h"

void pol_do_STATUS_ActiveCharIndexGet_inner_step(struct o_10064230_v99 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((param_1->f_10 >> 0x10) & 0x3f)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_do_STATUS_ActiveCharIndexGet_inner_step(a0, a1) pol_do_STATUS_ActiveCharIndexGet_inner_step((struct o_10064230_v99 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
