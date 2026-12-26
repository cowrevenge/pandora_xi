/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "md5_init_second_copy_100d7420.h"

void md5_init_second_copy(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x67452301));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0xefcdab89));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x98badcfe));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x10325476));
      return;
/* COW_LIFTED END */
}
