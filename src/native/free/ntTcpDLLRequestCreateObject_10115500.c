/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestCreateObject_10115500.h"
#include "ntTcpDLLRequestCreateObject_inner_step_101154d0.h"

void ntTcpDLLRequestCreateObject(uint32_t *param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (ntTcpDLLRequestCreateObject_inner_step((*out_eax), 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uVar1);
;
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
