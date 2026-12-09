/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103154e6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CPtoLCID_103154e6.h"

void CPtoLCID(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0x3a4) {
        *out_eax = (uint32_t)(0x411); return;
      }
      if (param_1 == 0x3a8) {
        *out_eax = (uint32_t)(0x804); return;
      }
      if (param_1 == 0x3b5) {
        *out_eax = (uint32_t)(0x412); return;
      }
      if (param_1 == 0x3b6) {
        *out_eax = (uint32_t)(0x404); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
