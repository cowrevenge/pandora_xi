/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100963e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_OffsetTableEntry_wrapper_b_100963e0.h"
#include "Acter_OffsetTableEntry_10096220.h"

void Acter_OffsetTableEntry_wrapper_b(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (0x10ff < (short)param_1) {
        param_1 = 0;
      }
      Acter_OffsetTableEntry((XI_GLOBAL(uint32_t, 0x10487e7cu)), param_1, (pnx_esp - 0xcu));
      return;
/* COW_LIFTED END */
}
