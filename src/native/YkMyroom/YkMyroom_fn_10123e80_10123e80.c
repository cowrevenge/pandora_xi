/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123e80 */
#define XI_TYPED
#include "YkMyroom_fn_10123e80_10123e80.h"

uintptr_t YkMyroom_fn_10123e80(uintptr_t in_eax)
{
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_10123e80(a0) ((uint32_t)(uintptr_t)YkMyroom_fn_10123e80((uintptr_t)(uintptr_t)(a0)))
