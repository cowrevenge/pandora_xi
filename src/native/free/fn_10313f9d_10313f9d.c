/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313f9d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313f9d_10313f9d.h"
#include "fn_10313f6c_10313f6c.h"

void fn_10313f9d(uint32_t arg, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
fn_10313f6c(arg, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    *out_ecx = arg;   /* pop ecx */
}
