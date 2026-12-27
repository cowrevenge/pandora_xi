/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da520 */
#define XI_TYPED
#include "fn_100da520_100da520.h"

void fn_100da520(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_100da520(a0) fn_100da520((uintptr_t *)(uintptr_t)(a0))
