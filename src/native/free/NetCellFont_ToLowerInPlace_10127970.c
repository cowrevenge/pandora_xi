/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_ToLowerInPlace_10127970.h"

void NetCellFont_ToLowerInPlace(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    char cVar2;
    cVar2 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
      while (cVar2 != '\0') {
        cVar2 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
        if (('@' < cVar2) && (cVar2 < '[')) {
          xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(cVar2 + ' '));
        }
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        cVar2 = xi_ld8(XI_PTR(unsigned char *, pcVar1) + (0));
      }
      return;
/* COW_LIFTED END */
}
