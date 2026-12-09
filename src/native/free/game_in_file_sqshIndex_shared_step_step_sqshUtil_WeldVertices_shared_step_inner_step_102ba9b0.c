/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ba9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshIndex_shared_step_step_sqshUtil_WeldVertices_shared_step_inner_step_102ba9b0.h"

void game_in_file_sqshIndex_shared_step_step_sqshUtil_WeldVertices_shared_step_inner_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    while( 1 ) {
        if (param_1 == 0) {
          *out_eax = (uint32_t)(0); return;
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) == 0) break;
        param_1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (8));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
