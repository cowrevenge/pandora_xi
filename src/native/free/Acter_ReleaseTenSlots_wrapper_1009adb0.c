/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009adb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_ReleaseTenSlots_wrapper_1009adb0.h"

void Acter_ReleaseTenSlots_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(void))(uintptr_t)0x10092760u)();
      xi_st32(XI_PTR(unsigned char *, param_1) + (308), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (308)) | 0x1fe));
      return;
/* COW_LIFTED END */
}
