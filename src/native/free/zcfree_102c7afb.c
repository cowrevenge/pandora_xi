/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c7afb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zcfree_102c7afb.h"
#include "fn_10312eed_10312eed.h"

uint32_t zcfree(uint32_t param_1, uint32_t param_2, uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_eax = (fn_10312eed(XI_CAST(unsigned char *, (*out_ecx)), param_2, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);
    /* The original leaves eax and edx as they were after the call to FUN_10312eed. */
    return (*out_eax);
    return 0u;
}
