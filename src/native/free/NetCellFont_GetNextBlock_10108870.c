/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_GetNextBlock_10108870.h"

void NetCellFont_GetNextBlock(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_2) + (6)) + param_2;
      *out_eax = (uint32_t)(~-(uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (10)) + param_1 < uVar1 + 0xc) & uVar1); return;
/* COW_LIFTED END */
}
