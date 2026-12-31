/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_GetEntryAddr_1028f450.h"

void SqsnScene_GetEntryAddr(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_2;
*out_eax = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((param_2 & 0x7fff) * 0x90 +
             xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (72)) + 0x28 + ((int)param_2 >> 0x10) * 0x2c))); return;
/* COW_LIFTED END */
}
