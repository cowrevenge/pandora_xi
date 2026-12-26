/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_GetEntryPtr_10153090.h"

void TargetMenu_GetEntryPtr(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_esi)
{
*out_esi = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (-1 < param_2) {
        if (((int32_t)(param_2) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36))))) {
          *out_eax = (uint32_t)(param_1 + (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x38 + param_2 * 4)) + 0x38 +
                 (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) * 4); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
