/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSepRes_FadeOut_10036be0.h"
#include "SqsSeVolumeFadeOut_10246370.h"

uint32_t YmSepRes_FadeOut(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x10463909u) = (uint32_t)(1);
;
      if (((XI_GLOBAL(uint32_t, 0x104638f5u)) == '\0') || ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0)) {
        return 0;
      }
      return (SqsSeVolumeFadeOut(in_ecx, in_edx, in_eax, 0u, in_ecx, 0u, in_edx, 0u), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
