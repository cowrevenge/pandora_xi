/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_save_pad_config_wrapper_10002820.h"

void registry_save_pad_config_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (148)) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10002840u)(1u);
      }
      return;
/* COW_LIFTED END */
}
