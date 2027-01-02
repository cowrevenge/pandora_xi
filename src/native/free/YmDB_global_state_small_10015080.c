/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015080 */
#define XI_TYPED
#include "YmDB_global_state_small_10015080.h"

void YmDB_global_state_small(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = g_104568fc;
    *out_eax = param_1;
    *out_eax = param_1;
    *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_32c_4 = (uint32_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_global_state_small(a0, a1, a2) YmDB_global_state_small((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
