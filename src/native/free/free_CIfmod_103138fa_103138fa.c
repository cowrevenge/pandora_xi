/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103138fa.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CIfmod_103138fa_103138fa.h"
#include "free_cintrindisp2_1031dd70_1031dd70.h"

uint32_t free_CIfmod_103138fa(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_edx = 0x103cffe0u;
    *out_eax = free_cintrindisp2_1031dd70(0u, XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), in_ebp, in_ebx, in_edx, (*out_eax), in_ebx, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    return (*out_eax);
    return 0u;
}
