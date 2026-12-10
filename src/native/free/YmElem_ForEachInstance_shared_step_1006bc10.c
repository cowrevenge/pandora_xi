/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006bc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_ForEachInstance_shared_step_1006bc10.h"

void YmElem_ForEachInstance_shared_step(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (2500), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2496), (uint32_t)(0x271));
      iVar2 = 0;
      do {
        xi_st32(XI_PTR(unsigned char *, param_1 + iVar2 * 4), (uint32_t)(param_2 & 0xffff0000));
        uVar1 = param_2 * 0x10dcd + 1;
        xi_st32(XI_PTR(unsigned char *, param_1 + iVar2 * 4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + iVar2 * 4)) | uVar1 >> 0x10));
        iVar2 = iVar2 + 1;
        param_2 = uVar1 * 0x10dcd + 1;
      } while (iVar2 < 0x270);
      xi_st32(XI_PTR(unsigned char *, param_1) + (2496), (uint32_t)(0x270));
      return;
/* COW_LIFTED END */
}
