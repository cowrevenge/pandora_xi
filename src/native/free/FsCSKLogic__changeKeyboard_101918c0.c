/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101918c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic__changeKeyboard_101918c0.h"

void FsCSKLogic__changeKeyboard(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4))) {
        *out_eax = (uint32_t)(1); return;
      }
      if (param_3 == 0) {
        if ((param_2 == 0xe) || ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) == 0xe)) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
        }
      }
      else {
        if (param_3 != 1) {
          *out_eax = (uint32_t)(1); return;
        }
        switch(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (24))) + (61712))) {
        case 0:
        case 1:
        case 3:
          *out_eax = (uint32_t)(0xffffffff); return;
        case 2:
        case 5:
          if (param_2 == 0xe) {
            *out_eax = (uint32_t)(0xffffffff); return;
          }
          break;
        default:
          goto switchD_101918e6_caseD_4;
        }
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_2));
    switchD_101918e6_caseD_4:
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
