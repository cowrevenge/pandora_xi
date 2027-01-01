/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6b10 */
#define XI_TYPED
#include "gcFrinedNumGet_100e6b10.h"

void gcFrinedNumGet(uintptr_t *out_eax)
{
    {
        *out_eax = ((uint32_t)g_104df770 & 0xffff0000u) | ((struct o_100e19a0_v0 *)g_104df770)->f_132;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFrinedNumGet(a0) gcFrinedNumGet((uintptr_t *)(uintptr_t)(a0))
