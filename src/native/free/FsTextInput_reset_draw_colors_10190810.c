/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10190810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_reset_draw_colors_10190810.h"

void FsTextInput_reset_draw_colors()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x104e1b90u));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b90u))) + (100), (uint32_t)(0x80808080));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (72), (uint32_t)(0x80808080));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (44), (uint32_t)(0x80808080));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (16), (uint32_t)(0x80808080));
      return;
/* COW_LIFTED END */
}
