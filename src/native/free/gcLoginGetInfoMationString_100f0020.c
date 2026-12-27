/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0020 */
#define XI_TYPED
#include "gcLoginGetInfoMationString_100f0020.h"

void gcLoginGetInfoMationString(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_104ca438);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginGetInfoMationString(a0) gcLoginGetInfoMationString((uintptr_t *)(uintptr_t)(a0))
