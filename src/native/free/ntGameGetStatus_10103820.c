/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameGetStatus_10103820.h"

void ntGameGetStatus(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t puVar2;
    if (0x1f < param_2) {
        param_2 = 0x20;
      }
      puVar2 = (uint32_t)((XI_GLOBAL(uint32_t, 0x104e0af4u)) + 0x44c);
      for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        param_1 = param_1 + 4u * (uint32_t)(1);
      }
      for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = (uint32_t)((int)puVar2 + 1);
        param_1 = (uint32_t)((int)param_1 + 1);
      }
      return;
/* COW_LIFTED END */
}
