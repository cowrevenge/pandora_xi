/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10076810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "focus_target_command_string_10076810.h"

void focus_target_command_string(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (5 < param_1) {
        param_1 = 0;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x103579d0u + 4u * (uint32_t)(param_1)))); return;
/* COW_LIFTED END */
}
