/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_ClearWords_wrapper_e_10139ee0.h"
#include "NetCellFont_ClearWords_10126320.h"

void NetCellFont_ClearWords_wrapper_e(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (NetCellFont_ClearWords(XI_CAST(uint32_t *, in_ecx)), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x5a));
      xi_st8(XI_PTR(unsigned char *, param_1) + (8), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333d10u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (24), (uint8_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
