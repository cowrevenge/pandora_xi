/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlFrame_ctor_10119300.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkDrawCtrlFrame_ctor(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1)), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (0), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (28), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (26), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (68), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (72), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (24), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (34), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (36), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (38), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (76), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0x3f800000));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
