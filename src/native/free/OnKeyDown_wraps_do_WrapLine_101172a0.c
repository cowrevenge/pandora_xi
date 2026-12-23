/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101172a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_wraps_do_WrapLine_101172a0.h"

void OnKeyDown_wraps_do_WrapLine(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall_at(pnx_esp, 0x10156cd0u, 0x7u, (uint32_t)(uintptr_t)(param_3), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 3u, (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(in_eax));
      return;
/* COW_LIFTED END */
}
