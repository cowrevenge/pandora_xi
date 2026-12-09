/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_unlink_from_list_10055250.h"

void CMoTask_unlink_from_list(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) != 0) {
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) != 0) {
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4))) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (16))));
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) != 0) {
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (16))) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4))));
        }
      }
      return;
/* COW_LIFTED END */
}
