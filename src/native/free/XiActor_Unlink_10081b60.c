/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_Unlink_10081b60.h"

void XiActor_Unlink(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (136)) & 2) != 0) {
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (88)) == 0) {
          XI_GLOBAL(uint32_t, 0x1047d578u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (84)));
;
        }
        else {
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (88))) + (84), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (84))));
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (84)) != 0) {
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (84))) + (88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (88))));
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (136), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (136)) & 0xfffffffd));
      }
      return;
/* COW_LIFTED END */
}
