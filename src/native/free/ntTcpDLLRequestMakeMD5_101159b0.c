/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101159b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestMakeMD5_101159b0.h"
#include "ntTcpDLLRequestMakeMD5_shared_step_10116d80.h"

void ntTcpDLLRequestMakeMD5(uint32_t *param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 324012u)));
      if ((int32_t)(*(uint32_t *)((char *)(param_1) + 324008u)) == 0) {
        (ntTcpDLLRequestMakeMD5_shared_step(iVar1, xi_ld32(XI_PTR(unsigned char *, iVar1) + (312)), iVar1 + 0x10, param_2, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, out_edx), 0u);
        *(uint32_t *)((char *)(param_1) + 324008u) = (uint32_t)(0xe);
;
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
