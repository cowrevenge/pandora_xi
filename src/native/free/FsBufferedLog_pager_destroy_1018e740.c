/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_pager_destroy_1018e740.h"

void FsBufferedLog_pager_destroy(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103368c4u));
      ((uint32_t (*)(void))(uintptr_t)0x1018e780u)();
      xi_st8(XI_PTR(unsigned char *, param_1) + (84), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
