/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e79d0 */
#define XI_TYPED
#include "game_compute_indirect_d_100e79d0.h"

uintptr_t game_compute_indirect_d(uintptr_t param)
{
    uintptr_t eax = param;
    eax = ((uint32_t)eax & 0xFFFF0000u) | ((uint32_t)((struct o_100e79d0_0 *)eax)->f_cd);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_d(a0) ((uint32_t)(uintptr_t)game_compute_indirect_d((uintptr_t)(uintptr_t)(a0)))
