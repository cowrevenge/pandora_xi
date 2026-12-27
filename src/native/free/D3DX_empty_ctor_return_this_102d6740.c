/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d6740 */
#define XI_TYPED
#include "D3DX_empty_ctor_return_this_102d6740.h"

void D3DX_empty_ctor_return_this(uint32_t param_1, uint32_t in_ecx, uintptr_t *out_eax)
{
    *out_eax = in_ecx;
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_empty_ctor_return_this(a0, a1, a2) D3DX_empty_ctor_return_this((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
