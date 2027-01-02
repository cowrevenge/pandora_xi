/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321796 */
#define XI_TYPED
#include "free_DestructExceptionObject_fragment_10321796_10321796.h"

uint32_t free_DestructExceptionObject_fragment_10321796(struct o_100496f0_v2939 *in_ebp)
{
    uint8_t val = in_ebp->f_c;
    return (val != 0) ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_DestructExceptionObject_fragment_10321796(a0) free_DestructExceptionObject_fragment_10321796((struct o_100496f0_v2939 *)(uintptr_t)(a0))
