/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102638d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseInputPin_CheckStreaming_102638d0.h"

void CBaseInputPin_CheckStreaming(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (40))) + (20)) == 0) {
        *out_eax = (uint32_t)(0x80040227); return;
      }
      if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (161)) == '\0') {
        *out_eax = (uint32_t)(-(uint32_t)((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (36)) != '\0') & 0x8004020b); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
