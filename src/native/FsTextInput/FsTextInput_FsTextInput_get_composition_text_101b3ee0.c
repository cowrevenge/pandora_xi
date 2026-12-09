/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b3ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_get_composition_text_101b3ee0.h"

void FsTextInput_FsTextInput_get_composition_text(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (62192))) < (int32_t)(1))) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(param_1 + 0xf12c); return;
/* COW_LIFTED END */
}
