/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiChocoboActor2_ctor_100a4430.h"

void XiChocoboActor2_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100d7240u)(param_2, param_3, param_4);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032d710u));
      if (param_5 == (uint32_t)0x0) {
        param_5 = (uint32_t)(param_3 + 0x250);
      }
      cVar1 = xi_ld8(XI_PTR(unsigned char *, param_5) + (0));
      if ((uint32_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (2572)) != (int)cVar1) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (2576), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2576)) | 1));
        xi_st8(XI_PTR(unsigned char *, param_1) + (2572), (uint8_t)(cVar1));
      }
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (2578)) != (int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (2))) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (2578), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (2))));
        xi_st16(XI_PTR(unsigned char *, param_1) + (2574), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2574)) | 1));
      }
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (2580)) != (int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (4))) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (2580), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (4))));
        xi_st8(XI_PTR(unsigned char *, param_1) + (2574), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (2574)) | 2));
      }
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (2582)) != (int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (6))) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (2582), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (6))));
        xi_st8(XI_PTR(unsigned char *, param_1) + (2574), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (2574)) | 4));
      }
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (2584)) != (int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (8))) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (2584), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (8))));
        xi_st8(XI_PTR(unsigned char *, param_1) + (2574), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (2574)) | 8));
      }
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (2586)) != (int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (10))) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (2586), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (10))));
        xi_st8(XI_PTR(unsigned char *, param_1) + (2574), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (2574)) | 0x10));
      }
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (2588)) != (int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (12))) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (2588), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (12))));
        xi_st8(XI_PTR(unsigned char *, param_1) + (2574), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (2574)) | 0x20));
      }
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (2590)) != (int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (14))) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (2590), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (14))));
        xi_st8(XI_PTR(unsigned char *, param_1) + (2574), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (2574)) | 0x40));
      }
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (2592)) != (int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (16))) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (2592), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (16))));
        xi_st8(XI_PTR(unsigned char *, param_1) + (2574), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (2574)) | 0x80));
      }
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (2594)) != (int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (18))) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (2594), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_5) + (18))));
        xi_st8(XI_PTR(unsigned char *, param_1) + (2575), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (2575)) | 1));
      }
      ((uint32_t (*)(uint32_t))(uintptr_t)0x100d4330u)(0xffffffff);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
