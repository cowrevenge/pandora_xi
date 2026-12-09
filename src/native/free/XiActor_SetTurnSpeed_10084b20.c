/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_SetTurnSpeed_10084b20.h"

void XiActor_SetTurnSpeed(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (112)) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (112))) + (220), (uint32_t)(param_2));
      }
      return;
/* COW_LIFTED END */
}
