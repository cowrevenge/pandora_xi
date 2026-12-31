/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dc580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_d3dx_png_error_fn_102dc580.h"

uint32_t D3DX_d3dx_png_error_fn(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
;

    pnx_gcall_at(pnx_esp, 0x103161a8u, 0x6u, 0u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 2u, (uint32_t)(uintptr_t)(arg1), 1u);
    XI_TRAP(0x102dc586u, "no way on");
    return 0;
}
