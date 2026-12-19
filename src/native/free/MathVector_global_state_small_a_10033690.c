/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10033690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MathVector_global_state_small_a_10033690.h"
#include "MathVector_Nop_100279a0.h"

uint32_t MathVector_global_state_small_a(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x1045b778u)) & 2) == 0) {
        XI_GLOBAL(uint32_t, 0x1045b778u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1045b778u)) | 2);
;
        return (MathVector_Nop(), 0u);
        return 1;
      }
      return 0;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
