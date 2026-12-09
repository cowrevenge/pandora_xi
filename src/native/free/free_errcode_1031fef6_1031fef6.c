/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031fef6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_errcode_1031fef6_1031fef6.h"

void free_errcode_1031fef6(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iStack_4;
    if ((param_1 & 0x20) == 0) {
        if ((param_1 & 8) == 0) {
          if ((param_1 & 4) == 0) {
            if ((param_1 & 1) == 0) {
              *out_eax = (uint32_t)((param_1 & 2) << 1); return;
            }
            iStack_4 = 3;
          }
          else {
            iStack_4 = 2;
          }
        }
        else {
          iStack_4 = 1;
        }
      }
      else {
        iStack_4 = 5;
      }
      *out_eax = (uint32_t)(iStack_4); return;
/* COW_LIFTED END */
}
