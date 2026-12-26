/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b39e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_d_102b39e0.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqStructArray_d(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) != 0) {
        sqMemFree((*out_eax), 272367168u, 99u, 0u, (pnx_esp - 0x10u), out_eax, &pnx_callee_ecx, out_edx);
      }
      return;
/* COW_LIFTED END */
}
