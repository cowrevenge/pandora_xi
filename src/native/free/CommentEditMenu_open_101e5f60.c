/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CommentEditMenu_open_101e5f60.h"

void CommentEditMenu_open(uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x10663484u));
      if ((XI_GLOBAL(uint32_t, 0x10663484u)) != 0) {
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u))) + (22), (uint8_t)(3));
        xi_st8(XI_PTR(unsigned char *, iVar1) + (23), (uint8_t)(0x73));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272037992u, 1u, 0u);
      }
      return;
/* COW_LIFTED END */
}
