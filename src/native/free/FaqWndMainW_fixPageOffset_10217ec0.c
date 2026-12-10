/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10217ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_fixPageOffset_10217ec0.h"

void FaqWndMainW_fixPageOffset(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    short sVar2;
    int iVar3;
    sVar2 = (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (20));
      if (sVar2 < 0) {
        if ((int)(short)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (92)) + (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (84))) <
            (int)((int)(short)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (596)) + (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (588))) +
                 (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (56)))) {
          xi_st16(XI_PTR(unsigned char *, param_1) + (80), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (80)) +
               (((((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (92)) - (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (596))) -
                 (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (588))) + (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (84))) -
               xi_ld16(XI_PTR(unsigned char *, param_1) + (56)))));
          return;
        }
      }
      else if (sVar2 == 0) {
        if ((int)(short)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (92)) + (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (84))) <
            (int)((int)(short)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (568)) + (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (560))) +
                 (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (56)))) {
          xi_st16(XI_PTR(unsigned char *, param_1) + (80), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (80)) +
               (((((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (92)) - (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (568))) -
                 (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (560))) + (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (84))) -
               xi_ld16(XI_PTR(unsigned char *, param_1) + (56)))));
          return;
        }
      }
      else {
        if (sVar2 == 1) {
          xi_st16(XI_PTR(unsigned char *, param_1) + (80), (uint16_t)(0));
          return;
        }
        iVar3 = (int)sVar2;
        iVar1 = param_1 + 0x6e + iVar3 * 0xe;
        if ((int)(short)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (92)) + (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (84))) <=
            (int)((int)(short)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x78 + iVar3 * 0xe)) + (int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (2))) +
                 (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (56)))) {
          xi_st16(XI_PTR(unsigned char *, param_1) + (80), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (80)) +
               (((((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (92)) - (int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (10))) - (int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (2))) +
                (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (84))) - xi_ld16(XI_PTR(unsigned char *, param_1) + (56)))));
          return;
        }
        sVar2 = (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + (iVar3 + 8) * 0xe));
        if ((int)sVar2 < (int)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (38)) + (int)(int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (84)))) {
          xi_st16(XI_PTR(unsigned char *, param_1) + (80), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (80)) +
               (xi_ld16(XI_PTR(unsigned char *, param_1) + (38)) - sVar2) + (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (84))));
        }
      }
      return;
/* COW_LIFTED END */
}
