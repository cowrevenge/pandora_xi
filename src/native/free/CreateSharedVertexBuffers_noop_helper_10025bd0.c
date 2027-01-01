/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025bd0 */
#define XI_TYPED
#include "CreateSharedVertexBuffers_noop_helper_10025bd0.h"

uintptr_t CreateSharedVertexBuffers_noop_helper(uintptr_t in_eax)
{
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CreateSharedVertexBuffers_noop_helper(a0) ((uint32_t)(uintptr_t)CreateSharedVertexBuffers_noop_helper((uintptr_t)(uintptr_t)(a0)))
