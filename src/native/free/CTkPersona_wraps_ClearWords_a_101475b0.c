/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101475b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersona_wraps_ClearWords_a_101475b0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkPersona_wraps_ClearWords_a(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st16(XI_PTR(unsigned char *, param_1) + (20), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (24), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (26), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (28), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10334970u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0xffffffff));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
