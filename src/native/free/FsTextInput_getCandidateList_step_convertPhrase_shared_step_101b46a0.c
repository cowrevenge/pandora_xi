/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b46a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_getCandidateList_step_convertPhrase_shared_step_101b46a0.h"

void FsTextInput_getCandidateList_step_convertPhrase_shared_step(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(param_3);
;
      *(uint8_t *)((char *)(param_1) + 12u) = (uint8_t)((char)param_4);
;
      *(uint8_t *)((char *)(param_1) + 13u) = (uint8_t)((char)((uint32_t)param_4 >> 8));
;
      *(uint8_t *)((char *)(param_1) + 14u) = (uint8_t)((char)((uint32_t)param_4 >> 0x10));
;
      *(uint8_t *)((char *)(param_1) + 15u) = (uint8_t)((char)((uint32_t)param_4 >> 0x18));
;
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
