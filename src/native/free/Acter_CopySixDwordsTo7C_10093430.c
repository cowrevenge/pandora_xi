/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10093430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_CopySixDwordsTo7C_10093430.h"

void Acter_CopySixDwordsTo7C(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (528)) == 0) {
        puVar2 = (uint32_t)(param_1 + 0x7c);
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
          param_2 = param_2 + 4u * (uint32_t)(1);
          puVar2 = puVar2 + 4u * (uint32_t)(1);
        }
        xi_st8(XI_PTR(unsigned char *, param_1) + (148), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
