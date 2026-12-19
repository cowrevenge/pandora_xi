/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_MeasureTextWidthFwd_1011d970.h"
#include "NetCellFont_MeasureTextWidthAll_1011d440.h"

void NetCellFont_MeasureTextWidthFwd(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_1011d440_1011d970((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
