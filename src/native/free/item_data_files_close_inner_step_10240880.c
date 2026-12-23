/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10240880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_data_files_close_inner_step_10240880.h"
#include "config_get_value_10193850.h"

void item_data_files_close_inner_step(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (config_get_value(172u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar1 != 0) {
        XI_GLOBAL(uint32_t, 0x10669054u) = (uint32_t)(1);
;
      }
      return;
/* COW_LIFTED END */
}
