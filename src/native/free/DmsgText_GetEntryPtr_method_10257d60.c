/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "DmsgText_GetEntryPtr_10257510.h"

void DmsgText_GetEntryPtr_method(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    DmsgText_GetEntryPtr(0u, 0u, in_ecx, in_eax, in_edx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
