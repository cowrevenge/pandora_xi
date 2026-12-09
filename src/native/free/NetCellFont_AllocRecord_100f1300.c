/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_AllocRecord_100f1300.h"

void NetCellFont_AllocRecord(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    int iVar2;
    iVar2 = 0;
      pcVar1 = (uint32_t)((XI_GLOBAL(uint32_t, 0x104df774u)) + 4);
      do {
        if (xi_ld8(XI_PTR(unsigned char *, pcVar1) + (0)) == '\0') {
          xi_st32(XI_PTR(unsigned char *, pcVar1) + (8), (uint32_t)(param_1));
          xi_st32(XI_PTR(unsigned char *, pcVar1) + (12), (uint32_t)(param_2));
          xi_st8(XI_PTR(unsigned char *, pcVar1) + (0), (uint8_t)('\x01'));
          xi_st32(XI_PTR(unsigned char *, pcVar1) + (16), (uint32_t)(param_3));
          xi_st32(XI_PTR(unsigned char *, pcVar1) + (20), (uint32_t)(param_4));
          *out_eax = (uint32_t)(pcVar1); return;
        }
        iVar2 = iVar2 + 1;
        pcVar1 = pcVar1 + 0x2c;
      } while (iVar2 < 0x40);
      *out_eax = (uint32_t)((uint32_t)0x0); return;
/* COW_LIFTED END */
}
