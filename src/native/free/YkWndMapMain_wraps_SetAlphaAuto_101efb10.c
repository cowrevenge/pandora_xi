/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101efb10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_wraps_SetAlphaAuto_101efb10.h"
#include "YkWndImage_SetAlphaAuto_101efad0.h"

void YkWndMapMain_wraps_SetAlphaAuto(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YkWndImage_SetAlphaAuto(XI_CAST(unsigned char *, (*out_ecx)), 255u, 255u), 0u);
      return;
/* COW_LIFTED END */
}
