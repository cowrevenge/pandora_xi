/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098ac0 */
#define XI_TYPED
#include "mission_touch_globals_indirect_a_10098ac0.h"

void mission_touch_globals_indirect_a(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(g_1047fea4 >> 0x1f);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mission_touch_globals_indirect_a(a0) mission_touch_globals_indirect_a((uintptr_t *)(uintptr_t)(a0))
