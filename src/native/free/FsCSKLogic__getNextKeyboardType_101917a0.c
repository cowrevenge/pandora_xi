/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101917a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic__getNextKeyboardType_101917a0.h"

void FsCSKLogic__getNextKeyboardType(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_2 == 0) {
        iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4));
        if (iVar1 == 0xe) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0xf));
          xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
        }
        else {
          if (iVar1 == 0xf) {
            xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0x10));
            return;
          }
          if (iVar1 == 0x10) {
            xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0xe));
            xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
            return;
          }
        }
      }
      else if (param_2 == 1) {
        switch(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (24))) + (61712))) {
        case 0:
          xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0x20));
          xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(1));
          return;
        case 1:
          xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0x21));
          break;
        case 2:
          xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(1));
          xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)((-(uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) != 0xf) & 0xffffffee) + 0x21));
          return;
        case 3:
          xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0x22));
          xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(1));
          return;
        case 5:
          xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(1));
          xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) == 0xf) + 0xf));
          return;
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(1));
        return;
      }
      return;
/* COW_LIFTED END */
}
