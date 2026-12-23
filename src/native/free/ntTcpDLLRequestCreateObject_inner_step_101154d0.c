/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101154d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestCreateObject_inner_step_101154d0.h"
#include "ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList_101152f0.h"

void ntTcpDLLRequestCreateObject_inner_step(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), xi_ld32(XI_PTR(unsigned char *, param_1) + (12)), xi_ld32(XI_PTR(unsigned char *, param_1) + (0)), xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), param_1 + 4u * (uint32_t)(4), param_1 + 4u * (uint32_t)(6), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
