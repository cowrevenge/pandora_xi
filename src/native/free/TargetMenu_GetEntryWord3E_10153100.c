/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_GetEntryWord3E_10153100.h"

void TargetMenu_GetEntryWord3E(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_2 < 0) || (((int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36))) <= (int32_t)(param_2)))) {
        *out_eax = (uint32_t)(-1); return;
      }
      *out_eax = (uint32_t)((int)(int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x3e + param_2 * 0xc))); return;
/* COW_LIFTED END */
}
