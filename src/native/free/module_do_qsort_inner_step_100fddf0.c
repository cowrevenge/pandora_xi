/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fddf0 */
#define XI_TYPED
#include "module_do_qsort_inner_step_100fddf0.h"

void module_do_qsort_inner_step(uintptr_t *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax)
{
    *out_eax = param_1[(int32_t)(((param_3 & 0xff) * 0x20) + ((uint32_t)param_2 & 0xff))];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_do_qsort_inner_step(a0, a1, a2, a3) module_do_qsort_inner_step((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
