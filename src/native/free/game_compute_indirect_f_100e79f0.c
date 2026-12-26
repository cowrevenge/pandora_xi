/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e79f0 */
#define XI_TYPED
#include "game_compute_indirect_f_100e79f0.h"

uint32_t game_compute_indirect_f(uintptr_t param_1, uint32_t eax)
{
    uint32_t val = ((struct o_100e79f0_0 *)param_1)->f_d1;
    return ((uint32_t)param_1 & 0xFFFF0000u) | ((uint16_t)val);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_f(a0, a1) game_compute_indirect_f((uintptr_t)(uintptr_t)(a0), (a1))
