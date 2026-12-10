/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ddf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Movie_GetCurrentTexture_1021ddf0.h"

void Movie_GetCurrentTexture(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + 0x174 +
              xi_ld32(XI_PTR(unsigned char *, 0x10385e70u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (32))) + (368)) * 4)) * 4))); return;
/* COW_LIFTED END */
}
