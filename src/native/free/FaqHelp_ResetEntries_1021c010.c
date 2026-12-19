/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_ResetEntries_1021c010.h"
#include "FaqHelp_ResetEntryCtor_1021d250.h"

void FaqHelp_ResetEntries(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t this_00;
    iVar1 = 0x51;
      this_00 = (uint32_t)((int)param_1 + 0x6c);
      do {
        (FaqHelp_ResetEntryCtor(this_00, &pnx_callee_eax, &pnx_callee_edx), 0u);
        this_00 = (uint32_t)((int)this_00 + 0x18);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      xi_st8(XI_PTR(unsigned char *, param_1) + (4), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (5), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (6), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
