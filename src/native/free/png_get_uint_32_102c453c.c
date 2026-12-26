/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c453c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_uint_32_102c453c.h"

void png_get_uint_32(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((((uint32_t)((((uint32_t)((((uint32_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (0))) & 0xffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (1))) & 0xffu))) & 0xffffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (2))) & 0xffu))) & 0xffffffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (3))) & 0xffu))); return;
/* COW_LIFTED END */
}
