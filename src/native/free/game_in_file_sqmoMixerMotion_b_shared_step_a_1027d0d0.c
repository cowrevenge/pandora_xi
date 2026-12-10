/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoMixerMotion_b_shared_step_a_1027d0d0.h"

void game_in_file_sqmoMixerMotion_b_shared_step_a(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2 + param_3 * 4)));
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2 + 4 + param_3 * 4)));
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2 + 8 + param_3 * 4)));
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2 + 0xc + param_3 * 4)));
;
      return;
/* COW_LIFTED END */
}
