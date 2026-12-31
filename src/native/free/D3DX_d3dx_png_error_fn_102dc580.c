/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dc580 */
#define XI_TYPED
#include "D3DX_d3dx_png_error_fn_102dc580.h"

uint32_t D3DX_d3dx_png_error_fn(void *self, uint32_t arg1, uint32_t in_edx)
{
    XI_ENTER
    XI_CALL_AT(0, (uintptr_t)c_103161a8, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)in_edx, 2u, (uintptr_t)arg1, (uintptr_t)1u);
    XI_TRAP(0x2dc586u, "no way on");
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_d3dx_png_error_fn(a0, a1, a2, a3) (XI_SP(a3) D3DX_d3dx_png_error_fn((void *)(uintptr_t)(a0), (a1), (a2)))
