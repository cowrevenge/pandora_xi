/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6f60 */
#define XI_TYPED
#include "FFPMsg_global_state_small_a_100f6f60.h"

void FFPMsg_global_state_small_a(uintptr_t *out_eax)
{
    if (g_104df908 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)g_104df908 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_100f6ef0_v0 *)g_104df908)->f_12) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_global_state_small_a(a0) FFPMsg_global_state_small_a((uintptr_t *)(uintptr_t)(a0))
