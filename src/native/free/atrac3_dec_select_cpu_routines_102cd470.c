/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cd470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_select_cpu_routines_102cd470.h"

void atrac3_dec_select_cpu_routines(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = pnx_gcall_at(pnx_esp, 0x102cd4b0u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      if ((uVar1 & 0x400) == 0) {
        *(uint32_t *)((char *)(param_1) + 14032u) = (uint32_t)(0x102cea40u);
;
        *(uint32_t *)((char *)(param_1) + 14036u) = (uint32_t)(0x102cdc30u);
;
        return;
      }
      *(uint32_t *)((char *)(param_1) + 14032u) = (uint32_t)(0x102ce090u);
;
      *(uint32_t *)((char *)(param_1) + 14036u) = (uint32_t)(0x102cd670u);
;
      return;
/* COW_LIFTED END */
}
