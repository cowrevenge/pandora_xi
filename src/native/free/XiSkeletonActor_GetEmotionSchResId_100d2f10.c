/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d2f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetEmotionSchResId_100d2f10.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"

void XiSkeletonActor_GetEmotionSchResId(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 < 0) || (7 < param_1)) {
        (ErrorReport_NoOpVarargsB(), 0u);
        param_1 = 0;
      }
      *out_eax = (uint32_t)((param_1 + 0x30) * 0x1000000 | 0x306d65); return;
/* COW_LIFTED END */
}
