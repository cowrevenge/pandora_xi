/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fee70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_shared_step_a_100fee70.h"
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_100fee40.h"

void item_info_format_imbue_puzzle_line_shared_step_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    pcVar1 = (uint32_t)(item_info_format_imbue_puzzle_line_shared_step_a_inner_step((*out_edx), (*out_ecx), (*out_eax), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if ((pcVar1 == (uint32_t)0x0) || (xi_ld8(XI_PTR(unsigned char *, pcVar1) + (0)) != '\x02')) {
        pcVar1 = (uint32_t)0x0;
      }
      *out_eax = (uint32_t)(pcVar1); return;
/* COW_LIFTED END */
}
