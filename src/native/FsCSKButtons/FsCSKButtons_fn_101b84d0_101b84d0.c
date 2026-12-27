/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b84d0 */
#define XI_TYPED
#include "FsCSKButtons_fn_101b84d0_101b84d0.h"

void FsCSKButtons_fn_101b84d0(uintptr_t *out_eax)
{
    *out_eax = 0xf;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKButtons_fn_101b84d0(a0) FsCSKButtons_fn_101b84d0((uintptr_t *)(uintptr_t)(a0))
