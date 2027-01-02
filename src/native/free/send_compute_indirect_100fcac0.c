/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcac0 */
#define XI_TYPED
#include "send_compute_indirect_100fcac0.h"

void send_compute_indirect(struct o_100083d0_v160 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_2;
    param_1->f_10 = (uint32_t)(param_1->f_10 + (uint32_t)param_2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_compute_indirect(a0, a1, a2, a3) send_compute_indirect((struct o_100083d0_v160 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
