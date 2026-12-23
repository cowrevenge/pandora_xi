/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3647.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_reset_crc_102c3647.h"
#include "crc32_102c6fe0.h"

void png_reset_crc(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = crc32((*out_ecx), in_eax, in_eax, in_eax, (pnx_esp - 0x10u), in_eax, &pnx_callee_edx);
      *(uint32_t *)((char *)(param_1) + 272u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
