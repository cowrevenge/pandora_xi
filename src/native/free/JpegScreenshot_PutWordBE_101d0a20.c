/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JpegScreenshot_PutWordBE_101d0a20.h"
#include "YkJpgBit_WriteByte_101d09c0.h"

void JpegScreenshot_PutWordBE(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = in_esi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YkJpgBit_WriteByte((*out_ecx), (int)param_1 >> 8), 0u);
      (YkJpgBit_WriteByte((*out_ecx), (in_esi & 255u)), 0u);
      return;
/* COW_LIFTED END */
}
