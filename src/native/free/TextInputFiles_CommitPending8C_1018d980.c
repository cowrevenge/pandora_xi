/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_CommitPending8C_1018d980.h"

void TextInputFiles_CommitPending8C(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    uint32_t puVar3;
    if (((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (269)) != '\x01') && ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (268)) == '\x01')) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (268), (uint8_t)(0));
        puVar2 = (uint32_t)(param_1 + 8);
        puVar3 = (uint32_t)(param_1 + 0x8c);
        for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
          puVar2 = puVar2 + 4u * (uint32_t)(1);
          puVar3 = puVar3 + 4u * (uint32_t)(1);
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (136), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4))));
      }
      return;
/* COW_LIFTED END */
}
