/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10189400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WeatherRes_InitKeyDefaults_10189400.h"

void WeatherRes_InitKeyDefaults(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    uint32_t puVar3;
    puVar2 = param_1;
      for (iVar1 = 0x2b; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) | 4));
      xi_st8(XI_PTR(unsigned char *, param_1) + (44), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (45), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (46), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (47), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (52), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (53), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (54), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (55), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (56), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (57), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (58), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (59), (uint8_t)(0x80));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(0x43c80000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0x42200000));
      xi_st8(XI_PTR(unsigned char *, param_1) + (76), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (77), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (78), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (79), (uint8_t)(0x80));
      puVar2 = param_1 + 4u * (uint32_t)(0xb);
      puVar3 = param_1 + 4u * (uint32_t)(3);
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (92), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (93), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0x43c80000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(0x43c80000));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
