/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_select_cpu_routines_102ca600.h"

void atrac3_enc_select_cpu_routines(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = pnx_gcall_at(pnx_esp, 0x102ca6b0u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      if ((uVar1 & 0x400) == 0) {
        *(uint32_t *)((char *)(param_1) + 26464u) = (uint32_t)(0x102cbab0u);
;
        *(uint32_t *)((char *)(param_1) + 26468u) = (uint32_t)(0x102cbf00u);
;
        *(uint32_t *)((char *)(param_1) + 26472u) = (uint32_t)(0x102cf940u);
;
        *(uint32_t *)((char *)(param_1) + 26476u) = (uint32_t)(0x102cc6d0u);
;
        *(uint32_t *)((char *)(param_1) + 26480u) = (uint32_t)(0x103169e0u);
;
        *(uint32_t *)((char *)(param_1) + 26484u) = (uint32_t)(0x102cb260u);
;
        *(uint32_t *)((char *)(param_1) + 26488u) = (uint32_t)(0x102cb290u);
;
        *(uint32_t *)((char *)(param_1) + 26492u) = (uint32_t)(0x102cfd80u);
;
        return;
      }
      *(uint32_t *)((char *)(param_1) + 26464u) = (uint32_t)(0x102cb700u);
;
      *(uint32_t *)((char *)(param_1) + 26468u) = (uint32_t)(0x102cbe30u);
;
      *(uint32_t *)((char *)(param_1) + 26472u) = (uint32_t)(0x102cf7b0u);
;
      *(uint32_t *)((char *)(param_1) + 26476u) = (uint32_t)(0x102cbfd0u);
;
      *(uint32_t *)((char *)(param_1) + 26480u) = (uint32_t)(0x102ca860u);
;
      *(uint32_t *)((char *)(param_1) + 26484u) = (uint32_t)(0x102ca960u);
;
      *(uint32_t *)((char *)(param_1) + 26488u) = (uint32_t)(0x102ca990u);
;
      *(uint32_t *)((char *)(param_1) + 26492u) = (uint32_t)(0x102cfad0u);
;
      return;
/* COW_LIFTED END */
}
