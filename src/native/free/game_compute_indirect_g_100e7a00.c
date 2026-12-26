/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7a00 */
#define XI_TYPED
#include "game_compute_indirect_g_100e7a00.h"

uint32_t game_compute_indirect_g(uintptr_t param, uint32_t eax)
{
    uint32_t val = ((struct o_100e7a00_0 *)param)->f_d2;
    return ((uint32_t)param & 0xFFFF0000u) | ((uint16_t)val);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_g(a0, a1) game_compute_indirect_g((uintptr_t)(uintptr_t)(a0), (a1))
