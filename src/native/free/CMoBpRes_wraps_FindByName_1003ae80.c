/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ae80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoBpRes_wraps_FindByName_1003ae80.h"
#include "TexMgr_FindByName_1003aea0.h"

void CMoBpRes_wraps_FindByName(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (TexMgr_FindByName(in_edx, in_eax, 1u, param_2, in_ecx, in_edx, &pnx_callee_eax), 0u);
      return;
/* COW_LIFTED END */
}
