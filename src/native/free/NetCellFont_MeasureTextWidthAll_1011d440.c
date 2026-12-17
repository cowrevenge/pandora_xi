/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_MeasureTextWidthAll_1011d440.h"
#include "NetCellFont_MeasureTextWidth_1011d380.h"

void NetCellFont_MeasureTextWidthAll(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    NetCellFont_MeasureTextWidth(XI_CAST(unsigned char *, in_ecx), in_ecx, 0u, in_eax, in_edx, in_ecx, 0u, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
