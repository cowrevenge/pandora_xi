/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_Link_P7XiActor_10081b30.h"

void XiActor_Link_P7XiActor(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld8(XI_PTR(unsigned char *, param_2) + (136)) & 2) == 0) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (88), (uint32_t)(param_1));
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (84)) != 0) {
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (84))) + (88), (uint32_t)(param_2));
        }
        xi_st32(XI_PTR(unsigned char *, param_2) + (84), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (84))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(param_2));
        xi_st32(XI_PTR(unsigned char *, param_2) + (136), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (136)) | 2));
      }
      return;
/* COW_LIFTED END */
}
