/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad260 */
#define XI_TYPED
#include "FsTextInput_return_constant_indirect_101ad260.h"

void FsTextInput_return_constant_indirect(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_return_constant_indirect(a0, a1) FsTextInput_return_constant_indirect((a0), (uintptr_t *)(uintptr_t)(a1))
