/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aeb20 */
#define XI_TYPED
#include "FsSkb_return_const_1_101aeb20.h"

void FsSkb_return_const_1(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_return_const_1(a0) FsSkb_return_const_1((uintptr_t *)(uintptr_t)(a0))
