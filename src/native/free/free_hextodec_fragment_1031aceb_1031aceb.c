/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031aceb */
#define XI_TYPED
#include "free_hextodec_fragment_1031aceb_1031aceb.h"

void free_hextodec_fragment_1031aceb(void *self, uintptr_t arg)
{
    XI_CALL((uintptr_t)c_1032435e, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_hextodec_fragment_1031aceb(a0, a1) free_hextodec_fragment_1031aceb((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
