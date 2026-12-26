/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLCheckError_wrapper_100f0030.h"
#include "ntTcpDLLCheckError_101163a0.h"

void ntTcpDLLCheckError_wrapper(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      ntTcpDLLCheckError(XI_CAST(uint32_t *, (*out_eax)), &pnx_callee_eax);
      uVar1 = pnx_callee_eax;
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
