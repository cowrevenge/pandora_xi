/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7200 */
#define XI_TYPED
#include "FsTextInput_return_zero_101b7200.h"

void FsTextInput_return_zero(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_return_zero(a0) FsTextInput_return_zero((uintptr_t *)(uintptr_t)(a0))
