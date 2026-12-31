/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102738c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneRecord_ClearCurrentField4_102738c0.h"

void SceneRecord_ClearCurrentField4()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x1099b100u)) * 0x30 + (XI_GLOBAL(uint32_t, 0x1099b17cu));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (8)) != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (4), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
