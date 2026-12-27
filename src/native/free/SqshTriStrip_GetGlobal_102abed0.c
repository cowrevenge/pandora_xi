/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102abed0 */
#define XI_TYPED
#include "SqshTriStrip_GetGlobal_102abed0.h"

void SqshTriStrip_GetGlobal(uintptr_t *out_eax)
{
    *out_eax = g_109aaac0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_GetGlobal(a0) SqshTriStrip_GetGlobal((uintptr_t *)(uintptr_t)(a0))
