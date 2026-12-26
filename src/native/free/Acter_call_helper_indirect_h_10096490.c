/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_call_helper_indirect_h_10096490.h"
#include "Acter_OffsetTableLastIndex_10096250.h"

void Acter_call_helper_indirect_h(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10487e80u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (Acter_OffsetTableLastIndex((*out_eax), &pnx_callee_eax), 0u);
    *out_eax = pnx_callee_eax;
      return;
/* COW_LIFTED END */
}
