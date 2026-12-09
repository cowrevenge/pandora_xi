/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e06c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_tskill2_fn_101e06c0_101e06c0.h"

void menu_tskill2_fn_101e06c0(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint32_t puVar2;
    xi_st8(XI_PTR(unsigned char *, param_1) + (20), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (32), (uint16_t)(0));
      puVar1 = (uint32_t)(param_1 + 0x36);
      puVar2 = (uint32_t)(param_1 + 0x22);
      do {
        xi_st8(XI_PTR(unsigned char *, puVar1) + (-33), (uint8_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar2) + (0), (uint16_t)(0));
        xi_st8(XI_PTR(unsigned char *, puVar1) + (0), (uint8_t)(0));
        puVar2 = puVar2 + 2u * (uint32_t)(1);
        puVar1 = puVar1 + 1;
      } while ((int)(puVar1 + (-0x22 - (param_1 + 0x14))) < 10);
      return;
/* COW_LIFTED END */
}
