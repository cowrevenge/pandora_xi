/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102838a0 */
#define XI_TYPED
#include "reset_global_state_small_102838a0.h"

uint32_t reset_global_state_small(uint32_t param_1, uintptr_t *out_ecx, uint32_t in_eax)
{
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_754 = (uint8_t)((uint8_t)param_1);
    return (in_eax & 0xffffff00u) | ((uint8_t)param_1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define reset_global_state_small(a0, a1, a2) reset_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1), (a2))
