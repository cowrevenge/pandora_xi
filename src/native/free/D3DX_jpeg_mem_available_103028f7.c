/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103028f7 */
#define XI_TYPED
#include "D3DX_jpeg_mem_available_103028f7.h"

void D3DX_jpeg_mem_available(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    *out_eax = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_mem_available(a0, a1, a2, a3) D3DX_jpeg_mem_available((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
