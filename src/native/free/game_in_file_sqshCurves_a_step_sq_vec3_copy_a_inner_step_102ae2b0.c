/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ae2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_a_inner_step_102ae2b0.h"

void game_in_file_sqshCurves_a_step_sq_vec3_copy_a_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = param_2;
*out_eax = (*out_edx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == 1) {
        *out_eax = (uint32_t)(0x103bece8u); return;
      }
      if (param_2 == 2) {
        if (param_1 == 0) {
          *out_eax = (uint32_t)(0x103bed28u); return;
        }
        *out_eax = (uint32_t)(0x103beda8u); return;
      }
      if (param_2 == 3) {
        if (param_1 == 0) {
          *out_eax = (uint32_t)(0x103bed68u); return;
        }
        if (param_1 == 1) {
          *out_eax = (uint32_t)(0x103bede8u); return;
        }
        if (param_1 == 2) {
          *out_eax = (uint32_t)(0x103bee68u); return;
        }
      }
      if (param_1 == 0) {
        *out_eax = (uint32_t)(0x103bed68u); return;
      }
      if (param_1 == 1) {
        *out_eax = (uint32_t)(0x103bee28u); return;
      }
      if (param_2 - param_1 == 1) {
        *out_eax = (uint32_t)(0x103bee68u); return;
      }
      if (param_2 - param_1 == 2) {
        *out_eax = (uint32_t)(0x103beea8u); return;
      }
      *out_eax = (uint32_t)(0x103beee8u); return;
/* COW_LIFTED END */
}
