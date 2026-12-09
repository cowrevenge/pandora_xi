/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_state_set_item_data_ready_10103720.h"

void zone_state_set_item_data_ready()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) != 0) {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (1132)) | 2));
      }
      return;
/* COW_LIFTED END */
}
