/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312fd6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312fd6_10312fd6.h"
#include "free_nh_malloc_10312fe8_10312fe8.h"

uint32_t fn_10312fd6(uint32_t size, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
const uint32_t flag = (XI_GLOBAL(uint32_t, 0x109b27a8u));
    const uint32_t result = free_nh_malloc_10312fe8(XI_CAST(unsigned char *, (*out_ecx)), size, flag, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx);
    return result;
    return 0u;
}
