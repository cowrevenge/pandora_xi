/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102737a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneCamera_global_state_small_102737a0.h"

void SceneCamera_global_state_small(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_1;
*out_eax = (*out_ecx);
*out_edx = (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b184u)));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b184u)) + 0x28 + ((int)param_1 >> 0x10) * 0x2c)) + 0x8c +
              (param_1 & 0xffff) * 0x90))); return;
/* COW_LIFTED END */
}
