/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101072b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCa_wraps_LookupMaskedTable_a_101072b0.h"
#include "NetCellFont_LookupMaskedTable_101072d0.h"

void FFWCa_wraps_LookupMaskedTable_a(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (NetCellFont_LookupMaskedTable(in_eax, 3u, 271993168u, &pnx_callee_eax), 0u);
      return;
/* COW_LIFTED END */
}
