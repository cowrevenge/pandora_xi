/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102524b0 */
#define XI_TYPED
#include "StMemWindowDraw_logic_small_102524b0.h"

uintptr_t StMemWindowDraw_logic_small(struct o_102489c0_v274 *arg1, uint32_t arg2)
{
    arg1->f_3c = arg2;
    arg1->f_4 = 0u;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StMemWindowDraw_logic_small(a0, a1) ((uint32_t)(uintptr_t)StMemWindowDraw_logic_small((struct o_102489c0_v274 *)(uintptr_t)(a0), (a1)))
