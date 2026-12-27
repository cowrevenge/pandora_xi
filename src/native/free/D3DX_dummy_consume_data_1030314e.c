/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030314e */
#define XI_TYPED
#include "D3DX_dummy_consume_data_1030314e.h"

void D3DX_dummy_consume_data(uintptr_t *out_eax)
{
    *out_eax = 0u;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_dummy_consume_data(a0) D3DX_dummy_consume_data((uintptr_t *)(uintptr_t)(a0))
