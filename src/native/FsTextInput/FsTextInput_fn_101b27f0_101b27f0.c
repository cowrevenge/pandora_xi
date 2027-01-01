/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b27f0 */
#define XI_TYPED
#include "FsTextInput_fn_101b27f0_101b27f0.h"

uintptr_t FsTextInput_fn_101b27f0(uintptr_t in_eax)
{
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_101b27f0(a0) ((uint32_t)(uintptr_t)FsTextInput_fn_101b27f0((uintptr_t)(uintptr_t)(a0)))
