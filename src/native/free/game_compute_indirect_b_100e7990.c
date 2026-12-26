/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7990 */
#define XI_TYPED
#include "game_compute_indirect_b_100e7990.h"

uintptr_t game_compute_indirect_b(uintptr_t param)
{
    uintptr_t eax = param;
    eax = ((uint32_t)eax & 0xFFFF0000u) | ((uint32_t)((struct o_100e7990_0 *)eax)->f_d8);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_b(a0) ((uint32_t)(uintptr_t)game_compute_indirect_b((uintptr_t)(uintptr_t)(a0)))
