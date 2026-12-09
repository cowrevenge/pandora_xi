/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100271f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vec3_scale_100271f0.h"

void vec3_scale(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(float *)((char *)(param_1) + 0u) = param_2 * (*(float *)((char *)(param_1) + 0u));
;
      *(float *)((char *)(param_1) + 4u) = param_2 * (*(float *)((char *)(param_1) + 4u));
;
      *(float *)((char *)(param_1) + 8u) = param_2 * (*(float *)((char *)(param_1) + 8u));
;
      *(float *)((char *)(param_1) + 12u) = param_2 * (*(float *)((char *)(param_1) + 12u));
;
      return;
/* COW_LIFTED END */
}
