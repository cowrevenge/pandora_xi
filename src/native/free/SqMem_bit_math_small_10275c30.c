/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMem_bit_math_small_10275c30.h"

void SqMem_bit_math_small(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, 0x1099cf50u + 4u * (uint32_t)(param_1 * 0x18)), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099cf4cu + 4u * (uint32_t)(param_1 * 0x18)))));
      xi_st32(XI_PTR(unsigned char *, 0x1099cf54u + 4u * (uint32_t)(param_1 * 0x18)), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099cef8u + 4u * (uint32_t)(param_1 * 0x18))) + xi_ld32(XI_PTR(unsigned char *, 0x1099cf4cu + 4u * (uint32_t)(param_1 * 0x18)))));
      return;
/* COW_LIFTED END */
}
