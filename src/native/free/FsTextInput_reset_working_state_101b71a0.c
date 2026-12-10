/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b71a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_reset_working_state_101b71a0.h"
#include "TextInputFiles_ClearAll_101b4f90.h"

void FsTextInput_reset_working_state(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (TextInputFiles_ClearAll(in_ecx), 0u);
      *(uint8_t *)((char *)(param_1) + 35969u) = (uint8_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 35972u) = (uint32_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 60460u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 60461u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 60462u) = (uint8_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 60463u) = (uint8_t)(0);
;
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
