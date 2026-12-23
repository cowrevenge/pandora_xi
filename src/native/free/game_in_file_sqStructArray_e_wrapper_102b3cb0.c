/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_e_wrapper_102b3cb0.h"
#include "game_in_file_sqStructArray_e_102b3b20.h"

void game_in_file_sqStructArray_e_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    game_in_file_sqStructArray_e(in_eax, (*out_ecx), 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu));
      return;
/* COW_LIFTED END */
}
