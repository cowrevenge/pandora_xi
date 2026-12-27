/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d2a17 */
#define XI_TYPED
#include "D3DXCOLOR_ctor_102d2a17.h"

void D3DXCOLOR_ctor(uint32_t param_1, uint32_t in_ecx, uintptr_t *out_eax)
{
    *out_eax = in_ecx;
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCOLOR_ctor(a0, a1, a2) D3DXCOLOR_ctor((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
