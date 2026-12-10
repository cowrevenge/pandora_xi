/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextBuffer_compare_small_101b4f60.h"

void FsTextBuffer_compare_small(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (452));
      if (xi_ld8(XI_PTR(unsigned char *, iVar1 + param_1)) == '\0') {
        *out_eax = (uint32_t)(1); return;
      }
      if (iVar1 < 0x1c2) {
        xi_st8(XI_PTR(unsigned char *, iVar1 + param_1), (uint8_t)(0));
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
