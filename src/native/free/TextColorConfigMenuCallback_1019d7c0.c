/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextColorConfigMenuCallback_1019d7c0.h"

void TextColorConfigMenuCallback(uint32_t param_1, uint32_t *out_edx)
{
*out_edx = (XI_GLOBAL(uint32_t, 0x10669078u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x10669078u)) != 0) {
        uVar1 = 0x24;
        switch(param_1) {
        case 1:
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x24));
          return;
        case 2:
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x25));
          return;
        case 3:
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x26));
          return;
        case 4:
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x27));
          return;
        case 5:
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x2a));
          return;
        case 6:
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x30));
          return;
        case 7:
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x2b));
          return;
        case 8:
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x2c));
          return;
        case 9:
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x2d));
          return;
        case 10:
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x2e));
          return;
        case 0xb:
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x2f));
          return;
        case 0xc:
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(0x3d));
          return;
        case 0xd:
          uVar1 = 0x3e;
        }
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u))) + (44), (uint32_t)(uVar1));
      }
      return;
/* COW_LIFTED END */
}
