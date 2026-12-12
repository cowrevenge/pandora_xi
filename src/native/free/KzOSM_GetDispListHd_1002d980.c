/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002d980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_GetDispListHd_1002d980.h"

void KzOSM_GetDispListHd(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(uint32_t))(uintptr_t)0x1002d9a0u)(xi_ld32(XI_PTR(unsigned char *, param_1) + (54)));
      if (xi_ld16(XI_PTR(unsigned char *, param_1) + (88)) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1002d9a0u)(xi_ld32(XI_PTR(unsigned char *, param_1) + (84)));
      }
      return;
/* COW_LIFTED END */
}
