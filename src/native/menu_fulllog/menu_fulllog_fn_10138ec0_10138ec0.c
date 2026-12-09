/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fulllog_fn_10138ec0_10138ec0.h"

void menu_fulllog_fn_10138ec0(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    puVar2 = (uint32_t)(param_1 + 0x14);
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (84), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (85), (uint8_t)(0));
      puVar2 = (uint32_t)(param_1 + 0x56);
      for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (1110), (uint16_t)(0));
      return;
/* COW_LIFTED END */
}
