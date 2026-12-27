/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101effd0 */
#define XI_TYPED
#include "YkWindows_Return8_101effd0.h"

void YkWindows_Return8(uintptr_t *out_eax)
{
    *out_eax = 8u;
    *out_eax = 8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_Return8(a0) YkWindows_Return8((uintptr_t *)(uintptr_t)(a0))
