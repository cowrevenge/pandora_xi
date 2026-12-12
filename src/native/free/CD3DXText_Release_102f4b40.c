/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f4b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXText_Release_102f4b40.h"

void CD3DXText_Release(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) + -1));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) == 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x102f490fu)(1u);
      }
      return;
/* COW_LIFTED END */
}
