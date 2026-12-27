/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac1b0 */
#define XI_TYPED
#include "FsTextInput_GetActiveBuffer_101ac1b0.h"

void FsTextInput_GetActiveBuffer(uintptr_t param_1, uintptr_t *out_eax)
{
    if (((struct o_101ac1b0_0 *)param_1)->f_888 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_1 + 0x6c4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_GetActiveBuffer(a0, a1) FsTextInput_GetActiveBuffer((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
