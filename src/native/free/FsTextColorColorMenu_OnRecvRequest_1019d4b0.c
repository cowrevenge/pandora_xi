/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextColorColorMenu_OnRecvRequest_1019d4b0.h"

void FsTextColorColorMenu_OnRecvRequest(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld8(XI_PTR(unsigned char *, param_1) + (40)) != '\0') {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1019c820u)(param_2);
        xi_st8(XI_PTR(unsigned char *, param_1) + (40), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
