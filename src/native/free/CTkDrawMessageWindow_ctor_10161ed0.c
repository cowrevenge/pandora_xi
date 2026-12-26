/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_ctor_10161ed0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkDrawMessageWindow_ctor(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_2));
      xi_st16(XI_PTR(unsigned char *, param_1) + (36), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (38), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (40), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (42), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (64), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (66), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (68), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (70), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103354d0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (44), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (46), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (48), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (72), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (88), (uint8_t)(1));
      xi_st16(XI_PTR(unsigned char *, param_1) + (84), (uint16_t)(0x14));
      xi_st16(XI_PTR(unsigned char *, param_1) + (80), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (78), (uint16_t)(8));
      xi_st8(XI_PTR(unsigned char *, param_1) + (76), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (77), (uint8_t)(1));
      xi_st16(XI_PTR(unsigned char *, param_1) + (50), (uint16_t)(((short)(XI_GLOBAL(uint32_t, 0x106218b8u)) - (short)(XI_GLOBAL(uint32_t, 0x106218b4u))) + -0xa0));
      uVar2 = (XI_GLOBAL(uint32_t, 0x106218b8u));
      uVar1 = (XI_GLOBAL(uint32_t, 0x106218b4u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (90), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (86), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (49), (uint8_t)(4));
      xi_st16(XI_PTR(unsigned char *, param_1) + (82), (uint16_t)(((short)uVar2 - (short)uVar1) + -0xa0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
