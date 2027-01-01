/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_CopyMcrEntry_101a1740.h"

void TextInputFiles_CopyMcrEntry(uint32_t param_1, uint32_t param_2, uint32_t in_ecx, uint32_t *out_eax)
{
*out_eax = in_ecx;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t pcVar3;
    uint32_t pcVar4;
    pcVar3 = (uint32_t)(param_2 + 0x172);
      iVar2 = param_1 - (int)pcVar3;
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
        xi_st8(XI_PTR(unsigned char *, pcVar3 + 1u * (uint32_t)(iVar2 + 0x172)), (uint8_t)(cVar1));
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      pcVar3 = (uint32_t)(param_2 + 4);
      iVar2 = 6;
      do {
        pcVar4 = pcVar3;
        do {
          cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar4) + (0));
          xi_st8(XI_PTR(unsigned char *, pcVar4 + 1u * (uint32_t)(param_1 - param_2)), (uint8_t)(cVar1));
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        pcVar3 = pcVar3 + 0x3d;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
/* COW_LIFTED END */
}
