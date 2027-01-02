/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101938f0 */
#define XI_TYPED
#include "config_flag_set_101938f0.h"
#include "RegisterConfigCallback_10193910.h"

void config_flag_set(void *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    ((XI_AT(-16) RegisterConfigCallback(((void *)(*out_ecx)), 153u, (uintptr_t)((void *)(*out_ecx)), (*out_eax), param_2, &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define config_flag_set(a0, a1, a2, a3, a4, a5) (XI_SP(a2) config_flag_set((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
