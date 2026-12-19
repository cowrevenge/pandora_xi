/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010feb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtReportError_1010feb0.h"
#include "NetCellFont_RecorderRecordCode_1010fbd0.h"

void FDtReportError(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104e1708u)) != 0) {
        (NetCellFont_RecorderRecordCode(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, in_eax, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
