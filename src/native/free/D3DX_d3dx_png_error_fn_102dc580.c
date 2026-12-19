/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dc580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_d3dx_png_error_fn_102dc580.h"

void D3DX_d3dx_png_error_fn(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
;

    pnx_gcall(0x103161a8u, 0x6u, 0u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 2u, (uint32_t)(uintptr_t)(arg1), 1u);
    XI_TRAP(0x102dc586u, "no way on");
    return;
}
