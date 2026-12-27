/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100742a0 */
#define XI_TYPED
#include "Env_FindNextKey_compute_helper_100742a0.h"

void Env_FindNextKey_compute_helper(struct o_1000d950_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (*out_ecx);
    *out_ecx = 0u;
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_FindNextKey_compute_helper(a0, a1, a2) Env_FindNextKey_compute_helper((struct o_1000d950_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
