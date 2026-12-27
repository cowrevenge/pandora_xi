/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100542d0 */
#define XI_TYPED
#include "CMoGeneratorTask_return_constant_indirect_100542d0.h"

void CMoGeneratorTask_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoGeneratorTask_return_constant_indirect(a0) CMoGeneratorTask_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
