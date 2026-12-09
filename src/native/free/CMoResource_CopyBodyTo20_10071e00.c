/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoResource_CopyBodyTo20_10071e00.h"

void CMoResource_CopyBodyTo20(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    iVar1 = ((uint32_t)xi_ld32(XI_PTR(unsigned char *, param_2) + (4)) >> 7 & 0x7ffff) << 2;
      puVar2 = (uint32_t)(param_1 + 0x20);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
        param_2 = param_2 + 4u * (uint32_t)(1);
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_2) + (0))));
        param_2 = (uint32_t)((int)param_2 + 1);
        puVar2 = (uint32_t)((int)puVar2 + 1);
      }
      return;
/* COW_LIFTED END */
}
