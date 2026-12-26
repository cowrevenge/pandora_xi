/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d29f0 */
#define XI_TYPED
#include "chat_touch_globals_indirect_101d29f0.h"

void chat_touch_globals_indirect(uint32_t *out_eax)
{
    *out_eax = (uint32_t)(((((uint64_t)g_10662f78.f_214) & 0xffffffffu) << 32) | (((uint64_t)g_10662f78.f_210) & 0xffffffffu));
    return;
}
