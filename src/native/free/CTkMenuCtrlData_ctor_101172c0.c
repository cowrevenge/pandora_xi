/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101172c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_ctor_101172c0.h"
#include "CTkObList_ctor_10126350.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "NetCellFont_SetPair_101170d0.h"

void CTkMenuCtrlData_ctor(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1)), 0u);
      *out_eax = (CTkObList_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x14))), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (58), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (60), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (62), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (64), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (66), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (68), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (70), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (72), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (156), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (158), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (160), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (162), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (188), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (190), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (192), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (194), (uint16_t)(0));
      *out_eax = (NetCellFont_SetPair(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0xc4)), 0u, in_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (76), (uint16_t)(0xffff));
      xi_st16(XI_PTR(unsigned char *, param_1) + (74), (uint16_t)(0xffff));
      xi_st16(XI_PTR(unsigned char *, param_1) + (78), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (80), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (84), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (82), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (86), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (48), (uint8_t)(0xff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0xffff));
      xi_st16(XI_PTR(unsigned char *, param_1) + (56), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (88), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (92), (uint8_t)(1));
      xi_st16(XI_PTR(unsigned char *, param_1) + (94), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (124), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (128), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (93), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (96), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (97), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (98), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (104), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (105), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (106), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (99), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (132), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (133), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (134), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (107), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (109), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (108), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (110), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (111), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (136), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (112), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (113), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (115), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (114), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (148), (uint32_t)(0xfffffc19));
      xi_st8(XI_PTR(unsigned char *, param_1) + (117), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (118), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (155), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (164), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (168), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (172), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (176), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (180), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (184), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (152), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (116), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (119), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (120), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (153), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (154), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (188), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (190), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (192), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (194), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (204), (uint32_t)(0x80808080));
      xi_st8(XI_PTR(unsigned char *, param_1) + (208), (uint8_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
