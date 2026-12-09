/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100832b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_SetEnvironmentAreaId_100832b0.h"

void XiActor_SetEnvironmentAreaId(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (112)) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (112))) + (524), (uint32_t)(param_2));
      }
      return;
/* COW_LIFTED END */
}
