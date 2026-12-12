/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018aeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Blend_AllocResult_1018aeb0.h"

void Blend_AllocResult(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10028640u)(172u, 2u);
      if (puVar1 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) | 4));
      }
      return;
/* COW_LIFTED END */
}
