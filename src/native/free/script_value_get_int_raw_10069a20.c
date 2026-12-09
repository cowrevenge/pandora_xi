/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_get_int_raw_10069a20.h"

void script_value_get_int_raw(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch((*(uint32_t *)((char *)(param_1) + 4u))) {
      case 0:
      case 1:
      case 3:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 0u)))); return;
      default:
        *out_eax = (uint32_t)(0); return;
      }
/* COW_LIFTED END */
}
