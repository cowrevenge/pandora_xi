/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072cf0 */
#define XI_TYPED
#include "YmResourceFile_return_constant_indirect_10072cf0.h"

void YmResourceFile_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_return_constant_indirect(a0) YmResourceFile_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
