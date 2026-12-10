/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101adb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPreParser_popDefaultHeader_101adb80.h"

void FsPreParser_popDefaultHeader(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t pcVar2;
    int iVar3;
    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (264)) == 8) || (xi_ld32(XI_PTR(unsigned char *, param_1) + (264)) == 3)) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (264), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (268))));
        pcVar2 = (uint32_t)(param_1 + 0x88);
        iVar3 = (param_1 + 8) - (int)pcVar2;
        do {
          cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
          xi_st8(XI_PTR(unsigned char *, pcVar2 + 1u * (uint32_t)(iVar3)), (uint8_t)(cVar1));
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
      }
      return;
/* COW_LIFTED END */
}
