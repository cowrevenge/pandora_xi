/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103028d6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_free_small_103028d6.h"
#include "fn_10312eed_10312eed.h"

void D3DX_jpeg_free_small(uint32_t param1, uint32_t param2, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
(void)param1;
    (fn_10312eed(XI_CAST(unsigned char *, (*out_ecx)), param2, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), pnx_callee_eax);
}
