/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtCondition_dtor_1010a6a0.h"
#include "NetCellFont_Release_101090a0.h"

void FDtCondition_dtor(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (NetCellFont_Release(XI_CAST(unsigned char *, in_ecx), 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
      return;
/* COW_LIFTED END */
}
