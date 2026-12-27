/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Dancer_WorldEnd_10251610.h"
#include "StAvatar_RenderIfEnabled_102501b0.h"

void Dancer_WorldEnd(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (4)) & 4) != 0) {
        XI_GLOBAL(uint32_t, 0x10669420u) = (uint32_t)(1);
;
        (StAvatar_RenderIfEnabled(0x10669158u, param_2, in_eax, param_1, (*out_edx), &pnx_callee_eax), 0u);
      }
      return;
/* COW_LIFTED END */
}
