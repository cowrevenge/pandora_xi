/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_b_102b3ba0.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqStructArray_b(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0);
;
      if ((*(uint32_t *)((char *)(param_1) + 36u)) != 0) {
        sqMemFree(in_eax, 272367168u, 266u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
