/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103028ec */
#define XI_TYPED
#include "D3DX_jpeg_free_large_103028ec.h"
#include "fn_10312eed_10312eed.h"

void D3DX_jpeg_free_large(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (void)param_1;
    (XI_AT(-8) fn_10312eed((void *)(*out_ecx), param_2, 0u, 0u, 0u, 0u, 0u, 0, &pnx_callee_eax, out_ecx, &pnx_callee_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_free_large(a0, a1, a2, a3) (XI_SP(a2) D3DX_jpeg_free_large((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
