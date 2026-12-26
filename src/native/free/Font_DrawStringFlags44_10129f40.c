/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Font_DrawStringFlags44_10129f40.h"

void Font_DrawStringFlags44(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_7;
*out_ecx = param_6;
*out_edx = param_5;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall_at(pnx_esp, 0x1011c080u, 0x7u, (uint32_t)(uintptr_t)(param_7), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 8u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)(param_3), (uint32_t)(uintptr_t)(param_4), (uint32_t)(uintptr_t)(param_5), 0x44u, (uint32_t)(uintptr_t)(param_6), (uint32_t)(uintptr_t)(param_7));
      return;
/* COW_LIFTED END */
}
