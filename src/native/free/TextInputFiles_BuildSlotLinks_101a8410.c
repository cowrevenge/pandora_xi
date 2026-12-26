/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_BuildSlotLinks_101a8410.h"

void TextInputFiles_BuildSlotLinks(uint32_t param_1, uint32_t param_2, uint32_t *out_edx)
{
*out_edx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t puVar3;
    uint32_t pcVar4;
    uint32_t puVar5;
    iVar2 = 0;
      pcVar4 = (uint32_t)(param_1 + 0x645);
      puVar3 = (uint32_t)(param_1 + 4);
      do {
        puVar5 = puVar3;
        for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar5) + (0), (uint32_t)(0));
          puVar5 = puVar5 + 4u * (uint32_t)(1);
        }
        if (param_2 < 0) {
          xi_st8(XI_PTR(unsigned char *, pcVar4) + (-1), (uint8_t)(-1));
        }
        else {
          xi_st8(XI_PTR(unsigned char *, pcVar4) + (-1), (uint8_t)((char)iVar2 + (char)param_2));
        }
        if (iVar2 < 0x13) {
          xi_st8(XI_PTR(unsigned char *, pcVar4) + (0), (uint8_t)((char)iVar2 + '\x01'));
        }
        else {
          xi_st8(XI_PTR(unsigned char *, pcVar4) + (0), (uint8_t)(-1));
        }
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 4u * (uint32_t)(0x14);
        pcVar4 = pcVar4 + 2;
      } while (iVar2 < 0x14);
      return;
/* COW_LIFTED END */
}
