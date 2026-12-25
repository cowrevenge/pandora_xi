/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103028cb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_get_small_103028cb.h"
#include "fn_10312fd6_10312fd6.h"

uint32_t D3DX_jpeg_get_small(uint32_t param1, uint32_t param2, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
(void)param1;
    /* push [esp+8] -> param2 is the argument to malloc */
    uint32_t result = fn_10312fd6(param2, (pnx_esp - 0x8u), &pnx_callee_ecx);
    /* pop ecx: the value popped is the return address pushed by call, which equals 0x103028d4 */
    *out_ecx = 0x103028D4u + XI_RD;
    return result;
    return 0u;
}
