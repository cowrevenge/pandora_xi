/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272ab0 */
#define XI_TYPED
#include "StAvatar_touch_globals_indirect_10272ab0.h"

void StAvatar_touch_globals_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((struct o_1099b168 *)&g_1099b13c.a_2c[0])->f_0_4 & 0xff);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_touch_globals_indirect(a0) StAvatar_touch_globals_indirect((uintptr_t *)(uintptr_t)(a0))
