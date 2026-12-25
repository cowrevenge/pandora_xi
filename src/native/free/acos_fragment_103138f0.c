/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103138f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "acos_fragment_103138f0.h"
#include "fn_1031ddeb_1031ddeb.h"

uint32_t acos_fragment(uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_edx = 0x103CFFE0u;
    return fn_1031ddeb(0u, XI_CAST(unsigned char *, (*out_ecx)), p1, p2, p3, p4, in_ebx, (pnx_esp - 0x14u), p1, p2, p3, p4, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    return 0u;
}
