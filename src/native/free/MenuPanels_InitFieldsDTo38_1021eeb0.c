/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021eeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_InitFieldsDTo38_1021eeb0.h"

void MenuPanels_InitFieldsDTo38(uint32_t param_1, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
*out_eax = in_ecx;
*out_edx = 0u;
*out_esi = 4294967293u;
*out_eax = (uint32_t)(param_1);
*out_edx = (uint32_t)(0x0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    xi_st8(XI_PTR(unsigned char *, param_1) + (13), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (40), (uint16_t)(0x58));
      xi_st16(XI_PTR(unsigned char *, param_1) + (42), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (44), (uint16_t)(0x2a));
      xi_st8(XI_PTR(unsigned char *, param_1) + (46), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0x42000000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(0x41800000));
      xi_st8(XI_PTR(unsigned char *, param_1) + (47), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (14), (uint8_t)(0));
      puVar1 = (uint32_t)(param_1 + 3);
      do {
        xi_st8(XI_PTR(unsigned char *, puVar1) + (-3), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, puVar1) + (0), (uint8_t)(0));
        puVar1 = puVar1 + 1;
      } while ((int)(puVar1 + (-3 - param_1)) < 3);
      xi_st8(XI_PTR(unsigned char *, param_1) + (6), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
