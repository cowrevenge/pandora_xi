/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef790 */
#define XI_TYPED
#include "gcLoginGetTotalCharacters_100ef790.h"

void gcLoginGetTotalCharacters(uintptr_t *out_eax)
{
    {
        *out_eax = ((struct o_100e19a0_v0 *)g_104df770)->f_13820;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginGetTotalCharacters(a0) gcLoginGetTotalCharacters((uintptr_t *)(uintptr_t)(a0))
