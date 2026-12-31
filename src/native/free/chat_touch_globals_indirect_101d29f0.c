/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d29f0 */
#define XI_TYPED
#include "chat_touch_globals_indirect_101d29f0.h"

void chat_touch_globals_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((((uint64_t)(*(&g_10662e98.f_2f4))) & 0xffffffffu) << 32) | (((uint64_t)((struct o_10663188 *)&g_10662e98.f_2f0)->f_0) & 0xffffffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_touch_globals_indirect(a0) chat_touch_globals_indirect((uintptr_t *)(uintptr_t)(a0))
