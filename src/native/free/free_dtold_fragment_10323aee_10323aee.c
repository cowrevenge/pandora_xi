/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323aee.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dtold_fragment_10323aee_10323aee.h"
#include "free_amsg_exit_1031680c_1031680c.h"

uint32_t free_dtold_fragment_10323aee(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
;

    free_amsg_exit_1031680c(0u, XI_CAST(unsigned char *, (*out_ecx)), 2u, in_ebp, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    XI_TRAP(0x10323af0u, "no way on");
    return 0;
    return 0u;
}
