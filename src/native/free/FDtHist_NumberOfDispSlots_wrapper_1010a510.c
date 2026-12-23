/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_NumberOfDispSlots_wrapper_1010a510.h"
#include "FDtHist_NumberOfDispSlots_1010f1c0.h"

void FDtHist_NumberOfDispSlots_wrapper(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    if ((*(uint32_t *)((char *)(param_1) + 2288u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      uVar1 = FDtHist_NumberOfDispSlots(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
