/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step_10273860.h"

void StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_2;
*out_eax = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b184u)) + 0x28 + ((int)param_2 >> 0x10) * 0x2c)) + 0x18 + (param_2 & 0xffff) * 0x90), (uint32_t)(param_3));
      return;
/* COW_LIFTED END */
}
