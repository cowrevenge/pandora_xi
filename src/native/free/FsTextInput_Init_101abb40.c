/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101abb40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_Init_101abb40.h"

void FsTextInput_Init(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(param_2));
      xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(0));
      puVar2 = (uint32_t)(param_1 + 0x6c4);
      for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st16(XI_PTR(unsigned char *, puVar2) + (0), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, puVar2) + (2), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2184), (uint32_t)(0));
      puVar2 = (uint32_t)(param_1 + 0x88c);
      for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st16(XI_PTR(unsigned char *, puVar2) + (0), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, puVar2) + (2), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2640), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2648), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (3112), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (3104), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (3184), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (3188), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (3192), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2644), (uint32_t)(0x78));
      xi_st8(XI_PTR(unsigned char *, param_1) + (3108), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
