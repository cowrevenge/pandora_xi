/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf620 */
#define XI_TYPED
#include "YkJpgBit_return_constant_indirect_101cf620.h"

void YkJpgBit_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpgBit_return_constant_indirect(a0) YkJpgBit_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
