/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_Reset_10230410.h"

void MenuPanels_Reset(uint32_t param_1, uint32_t *out_ebx)
{
*out_ebx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (8), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (10), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (27), (uint8_t)(0));
      iVar1 = 0;
      puVar2 = (uint32_t)(param_1 + 0xc);
      do {
        xi_st16(XI_PTR(unsigned char *, puVar2) + (0), (uint16_t)(0xf200));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0x16 + iVar1), (uint8_t)(0));
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 2u * (uint32_t)(1);
      } while (iVar1 < 5);
      xi_st16(XI_PTR(unsigned char *, param_1) + (28), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (30), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (31), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
