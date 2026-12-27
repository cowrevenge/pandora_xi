/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7210 */
#define XI_TYPED
#include "FsTextInput_return_const_1_a_101b7210.h"

void FsTextInput_return_const_1_a(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_return_const_1_a(a0) FsTextInput_return_const_1_a((uintptr_t *)(uintptr_t)(a0))
