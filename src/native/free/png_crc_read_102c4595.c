/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c4595.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_crc_read_102c4595.h"
#include "png_calculate_crc_102c365f.h"

void png_crc_read(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall(0x102c3c7du, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)(param_3));
      (png_calculate_crc(XI_CAST(unsigned char *, in_ecx), param_1, param_2, param_3, 0u, 0u, 0u, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
