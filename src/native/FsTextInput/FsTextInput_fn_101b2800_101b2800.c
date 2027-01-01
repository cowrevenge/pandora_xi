/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b2800 */
#define XI_TYPED
#include "FsTextInput_fn_101b2800_101b2800.h"

uintptr_t FsTextInput_fn_101b2800(uintptr_t in_eax)
{
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_101b2800(a0) ((uint32_t)(uintptr_t)FsTextInput_fn_101b2800((uintptr_t)(uintptr_t)(a0)))
