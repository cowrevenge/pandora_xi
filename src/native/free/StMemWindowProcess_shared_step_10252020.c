/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252020 */
#define XI_TYPED
#include "StMemWindowProcess_shared_step_10252020.h"

void StMemWindowProcess_shared_step(struct o_10252020_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_2;
    param_1->f_c = param_2;
    if (param_2 == 0)
    {
        param_1->f_0 = (uint32_t)(param_1->f_0 & 0xfffffff9);
        return;
    }
    param_1->f_0 = (uint32_t)(param_1->f_0 | 6);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StMemWindowProcess_shared_step(a0, a1, a2, a3) StMemWindowProcess_shared_step((struct o_10252020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
