/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327f48.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDeferredCommand_dtor_eh_unwind_1_10327f48.h"
#include "CDispParams_dtor_10268c10.h"

uint32_t CDeferredCommand_dtor_eh_unwind_1(uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t in_ebp)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    { pnx_callee_eax = in_eax; return (CDispParams_dtor(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x10u)) + 0x34u), reg_ebx, reg_edi, in_edx, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
}
