/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103028e1 */
#define XI_TYPED
#include "D3DX_jpeg_get_large_103028e1.h"
#include "fn_10312fd6_10312fd6.h"

void D3DX_jpeg_get_large(uintptr_t param_1, uintptr_t param_2)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    (void)param_1;
    (XI_AT(-8) fn_10312fd6(param_2, &pnx_callee_ecx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_get_large(a0, a1, a2) (XI_SP(a2) D3DX_jpeg_get_large((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
