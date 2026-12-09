/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c0815.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_build_grayscale_palette_102c0815.h"

void png_build_grayscale_palette(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    char cVar2;
    int iVar3;
    char cVar4;
    if (param_2 == 0) {
        return;
      }
      if (param_1 == 1) {
        cVar4 = -1;
        iVar3 = 2;
      }
      else if (param_1 == 2) {
        iVar3 = 4;
        cVar4 = 'U';
      }
      else if (param_1 == 4) {
        iVar3 = 0x10;
        cVar4 = '\x11';
      }
      else if (param_1 == 8) {
        iVar3 = 0x100;
        cVar4 = '\x01';
      }
      else {
        iVar3 = 0;
        cVar4 = '\0';
      }
      cVar2 = '\0';
      if (iVar3 != 0) {
        pcVar1 = (uint32_t)(param_2 + 2);
        do {
          xi_st8(XI_PTR(unsigned char *, pcVar1) + (-2), (uint8_t)(cVar2));
          xi_st8(XI_PTR(unsigned char *, pcVar1) + (-1), (uint8_t)(cVar2));
          xi_st8(XI_PTR(unsigned char *, pcVar1) + (0), (uint8_t)(cVar2));
          pcVar1 = pcVar1 + 3;
          cVar2 = cVar2 + cVar4;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      return;
/* COW_LIFTED END */
}
