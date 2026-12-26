/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemLookStart_100eb530.h"
#include "gcItemLookNext_100eb570.h"

uint32_t gcItemLookStart(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        return 0;
      }
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103168), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103172), (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9868 + param_1 * 0xdec));
      return gcItemLookNext();
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
