/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_inner_step_a_101ab0b0.h"
#include "operator_delete_10311bf0.h"

void YmTask_dtor_inner_step_a(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x106627ecu)) != 0) {
        operator_delete(in_eax, (XI_GLOBAL(uint32_t, 0x106627ecu)));
        XI_GLOBAL(uint32_t, 0x106627ecu) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
