/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020df60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuName_NameEditCallBack_1020df60.h"

void YkWndSearchMenuName_NameEditCallBack(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st8(XI_PTR(unsigned char *, param_1) + (20), (uint8_t)(0));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (97), (uint8_t)(1));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (98), (uint8_t)(1));
      }
      return;
/* COW_LIFTED END */
}
