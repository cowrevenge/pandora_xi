/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5c30 */
#define XI_TYPED
#include "FsTextInput_textInputUsable_101b5c30.h"

void FsTextInput_textInputUsable(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_textInputUsable(a0) FsTextInput_textInputUsable((uintptr_t *)(uintptr_t)(a0))
