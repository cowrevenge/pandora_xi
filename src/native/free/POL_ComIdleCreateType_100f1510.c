/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_ComIdleCreateType_100f1510.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"

void POL_ComIdleCreateType(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (NetCellFont_AcquireIfFree(in_eax, in_edx, in_ecx, param_1, in_ecx, in_edx, 0u, &pnx_callee_eax), 0u);
      return;
/* COW_LIFTED END */
}
