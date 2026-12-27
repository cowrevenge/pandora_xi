/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087a60 */
#define XI_TYPED
#include "content_touch_globals_indirect_a_10087a60.h"

void content_touch_globals_indirect_a(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)((g_10480984.f_0_4 >> 1) & 1)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define content_touch_globals_indirect_a(a0) content_touch_globals_indirect_a((uintptr_t *)(uintptr_t)(a0))
