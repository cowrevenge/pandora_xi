/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_getTotalModePhase_100dbac0.h"

void NT_SYS_getTotalModePhase(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_1) {
      case 1:
        *out_eax = (uint32_t)(0x15); return;
      case 2:
      case 0x11:
      case 0x13:
        *out_eax = (uint32_t)(4); return;
      case 3:
        *out_eax = (uint32_t)(0x16); return;
      case 4:
      case 0x14:
      case 0x16:
        *out_eax = (uint32_t)(10); return;
      case 5:
      case 0x12:
      case 0x17:
        *out_eax = (uint32_t)(2); return;
      default:
        *out_eax = (uint32_t)(1); return;
      }
/* COW_LIFTED END */
}
