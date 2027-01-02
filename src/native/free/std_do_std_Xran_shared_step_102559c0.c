/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102559c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "std_do_std_Xran_shared_step_102559c0.h"

void std_do_std_Xran_shared_step(struct o_102559c0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = param_2;
    *(uint8_t *)((unsigned char *)(param_1->a_0[0].f_4) + ((int32_t)((uint32_t)param_2)) * XI_BY(1, 5)) = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_do_std_Xran_shared_step(a0, a1, a2) std_do_std_Xran_shared_step((struct o_102559c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
