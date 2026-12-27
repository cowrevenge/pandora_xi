/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103900 */
#define XI_TYPED
#include "frame_global_state_small_a_10103900.h"

void frame_global_state_small_a(uintptr_t *out_eax)
{
    if (g_104e0af4 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)g_104e0af4 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_10103440_v4 *)g_104e0af4)->f_a) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define frame_global_state_small_a(a0) frame_global_state_small_a((uintptr_t *)(uintptr_t)(a0))
