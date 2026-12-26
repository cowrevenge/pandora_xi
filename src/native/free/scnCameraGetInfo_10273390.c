/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "scnCameraGetInfo_10273390.h"

void scnCameraGetInfo(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == -1) {
        param_1 = (XI_GLOBAL(uint32_t, 0x1099b0f4u));
      }
      if (param_2 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(0x1099b1d0u + param_1 * 0x34));
      }
      if (param_3 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_3) + (0), (uint32_t)(0x1099b33cu + param_1 * 0x7c));
      }
      return;
/* COW_LIFTED END */
}
