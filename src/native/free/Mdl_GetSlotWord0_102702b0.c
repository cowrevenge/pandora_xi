/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102702b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_GetSlotWord0_102702b0.h"

void Mdl_GetSlotWord0(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099aed0u)) + param_1 * 0xac))));
      }
      return;
/* COW_LIFTED END */
}
