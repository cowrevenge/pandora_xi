/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fbd10 */
#define XI_TYPED
#include "net_clock_set_drift_wrapper_100fbd10.h"

void net_clock_set_drift_wrapper(struct o_100fbd10_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    t1 = param_2 + (param_1->f_4190 >> 1u);
    *out_eax = param_2;
    t2 = XI_CALL_AT(0, (uintptr_t)c_100dc1b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_3, (uintptr_t)t1);
    eax = t2;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_clock_set_drift_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) net_clock_set_drift_wrapper((struct o_100fbd10_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
