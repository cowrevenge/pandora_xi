/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "md5_init_second_copy_100d7420.h"

void md5_init_second_copy(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x67452301);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(0xefcdab89);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0x98badcfe);
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0x10325476);
;
      return;
/* COW_LIFTED END */
}
